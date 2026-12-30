using System;
using System.Collections.Generic;
using System.Linq;

namespace ViMoTest.Examples.TaskView.ViewModel
{
    public class TaskListViewModelImpl : TaskListViewModel
    {
        private readonly Logic.TaskManager taskManager;
        private readonly TaskListView view;
        private List<TaskListViewModelTasksRow> rows = new List<TaskListViewModelTasksRow>();
        private string selectedRow = "";
        private bool isLoaded;

        public TaskListViewModelImpl(Logic.TaskManager taskManager, TaskListView view)
        {
            this.taskManager = taskManager;
            this.view = view;
        }

        public override List<TaskListViewModelTasksRow> getTasksTableRows() => rows;

        public override string getTasksTableSelectedRow() => selectedRow;

        public override bool getIsAddNewTaskButtonEnabled() => isLoaded;

        public override bool getIsDeleteTaskButtonEnabled() => isLoaded && selectedRow != "";

        public override void loadViewModel()
        {
            UpdateRows();
            selectedRow = rows.Count == 0 ? "" : rows[0].getRowHandle();
            isLoaded = true;
        }

        public override void tasksTableRowSelected(string rowHandle)
        {
            selectedRow = rowHandle;
        }

        public override void addNewTaskButtonClicked()
        {
            var task = taskManager.AddNewTask();
            UpdateRows();
            selectedRow = task.Id.ToString();
        }

        public override void deleteTaskButtonClicked()
        {
            var index = rows.FindIndex(row => row.getRowHandle() == selectedRow);
            if (index < 0 || !view.ConfirmDeletion())
            {
                return;
            }

            taskManager.DeleteTask(int.Parse(selectedRow));
            UpdateRows();
            selectedRow = rows.Count == 0 ? "" : rows[Math.Min(index, rows.Count - 1)].getRowHandle();
        }

        private void UpdateRows()
        {
            rows = taskManager.Tasks
                .Select(task => (TaskListViewModelTasksRow)new TaskListViewModelTasksRowImpl(task))
                .ToList();
        }
    }
}
