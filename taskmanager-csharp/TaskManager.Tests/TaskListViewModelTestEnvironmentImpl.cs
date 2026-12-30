using System.Collections.Generic;
using Newtonsoft.Json;
using ViMoTest.Examples.TaskView.Logic;
using ViMoTest.Examples.TaskView.ViewModel;

public class TaskListViewModelTestEnvironmentImpl : TaskListViewModelTestEnvironment
{
    private readonly TaskListViewSpy taskListView = new TaskListViewSpy();
    private string tasksJson = "";

    public override void Init()
    {
        tasksJson = "";
        taskListView.setWrapped(new ConfirmingTaskListView());
    }

    public override void SetDataTableJson(string json)
    {
        tasksJson = json;
    }

    public override TaskListViewModel BuildSut()
    {
        var taskManager = new TaskManager();
        if (tasksJson != "")
        {
            // System.Text.Json rejects the unquoted keys of the test data, Newtonsoft.Json accepts them
            taskManager.AddTasks(JsonConvert.DeserializeObject<List<Task>>(tasksJson));
        }
        return new TaskListViewModelImpl(taskManager, taskListView);
    }

    public override TaskListViewSpy getTaskListView() => taskListView;

    private class ConfirmingTaskListView : TaskListView
    {
        public bool ConfirmDeletion() => true;
    }
}
