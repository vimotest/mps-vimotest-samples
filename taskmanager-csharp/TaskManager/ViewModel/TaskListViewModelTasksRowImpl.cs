using System;
using ViMoTest.Examples.TaskView.Logic;

namespace ViMoTest.Examples.TaskView.ViewModel
{
    public class TaskListViewModelTasksRowImpl : TaskListViewModelTasksRow
    {
        private readonly Task task;

        public TaskListViewModelTasksRowImpl(Task task)
        {
            this.task = task;
        }

        private string TextColor => task.DueDate.StartsWith("2023", StringComparison.Ordinal) ? "red" : "black";

        public override string getPriorityImageName()
        {
            return task.Priority switch
            {
                "low" => "PrioLow",
                "medium" => "PrioMedium",
                "high" => "PrioHigh",
                _ => throw new InvalidOperationException("Unknown priority: " + task.Priority)
            };
        }

        public override string getTaskNameLabelText() => task.Name;

        public override string getTaskNameLabelTextColor() => TextColor;

        public override string getDueDateLabelText() => task.DueDate;

        public override string getDueDateLabelToolTip() => DueDateFormatter.Format(task.DueDate);

        public override string getDueDateLabelTextColor() => TextColor;

        public override string getRowHandle() => task.Id.ToString();
    }
}
