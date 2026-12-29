/// <filename>
///     TaskListViewModel.cs
/// </filename>
using System.Collections.Generic;

public abstract class TaskListViewModel
{
    public   abstract System.Collections.Generic.List<TaskListViewModelTasksRow> getTasksTableRows();
 
    public   abstract string getTasksTableSelectedRow();
 
    public   abstract bool getIsAddNewTaskButtonEnabled();
 
    public   abstract bool getIsDeleteTaskButtonEnabled();
 
    public   abstract void loadViewModel();
 
    public   abstract void tasksTableRowSelected(string rowHandle);
 
    public   abstract void addNewTaskButtonClicked();
 
    public   abstract void deleteTaskButtonClicked();
}
