/// <filename>
///     TaskListViewSpy.cs
/// </filename>
using System.Collections.Generic;

public class TaskListViewSpy : TaskListView
{
    private TaskListView wrapped;
 
    public   virtual void setWrapped(TaskListView wrappedObject)
  {
    this.wrapped = wrappedObject;
  }
 
    public struct ConfirmDeletionCallInfo
  {
    
    public ConfirmDeletionCallInfo()  
    {
      
    }
  }
 
    public System.Collections.Generic.List<TaskListViewSpy.ConfirmDeletionCallInfo> ConfirmDeletionCallInfos = new System.Collections.Generic.List<TaskListViewSpy.ConfirmDeletionCallInfo>();
 
    public   virtual bool ConfirmDeletion()
  {
    TaskListViewSpy.ConfirmDeletionCallInfo callInfo = new TaskListViewSpy.ConfirmDeletionCallInfo();
    this.ConfirmDeletionCallInfos.Add(callInfo);
    if (this.wrapped != null) 
    {
      return this.wrapped.ConfirmDeletion();
    }
    
    return false;
  }
}
