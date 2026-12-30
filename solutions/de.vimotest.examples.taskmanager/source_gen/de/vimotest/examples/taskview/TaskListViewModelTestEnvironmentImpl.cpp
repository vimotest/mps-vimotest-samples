
#include "TaskListViewModelTestEnvironmentImpl.h"
#include <memory>
#include "TaskListViewModel.h"
#include "TaskListViewSpy.h"
#include <string>

void TaskListViewModelTestEnvironmentImpl::Init( ) 
{
  
}

void TaskListViewModelTestEnvironmentImpl::SetDataTableJson(std::string json ) 
{
  
}

std::shared_ptr<TaskListViewModel> TaskListViewModelTestEnvironmentImpl::BuildSut( ) 
{
  return nullptr;
}

std::shared_ptr<TaskListViewSpy> TaskListViewModelTestEnvironmentImpl::getTaskListView( ) 
{
  return nullptr;
}
