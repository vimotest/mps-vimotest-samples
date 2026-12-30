
#include "TaskListViewSpy.h"
#include <vector>
#include "TaskListView.h"
#include <memory>

void TaskListViewSpy::setWrapped(std::shared_ptr<TaskListView> wrappedObject ) 
{
  this->wrapped = wrappedObject;
}

bool TaskListViewSpy::ConfirmDeletion( ) 
{
  TaskListViewSpy::ConfirmDeletionCallInfo callInfo = {  };
  this->ConfirmDeletionCallInfos.push_back(callInfo);
  if (this->wrapped != nullptr) 
  {
    return this->wrapped->ConfirmDeletion();
  }
  
  return false;
}
