/// <filename>
///     TaskListViewModelTestEnvironment.cs
/// </filename>


public abstract class TaskListViewModelTestEnvironment
{
    public   abstract void Init();
 
    public   abstract void SetDataTableJson(string json);
 
    public   abstract TaskListViewModel BuildSut();
 
    public   abstract TaskListViewSpy getTaskListView();
}
