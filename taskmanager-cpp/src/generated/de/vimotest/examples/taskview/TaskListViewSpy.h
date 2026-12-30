
#pragma once

#include "TaskListView.h"
#include <memory>
#include <vector>

class TaskListViewSpy : public TaskListView
{
  public:
  virtual void setWrapped(std::shared_ptr<TaskListView> wrappedObject) ;
  struct ConfirmDeletionCallInfo
  {

  };
  std::vector<ConfirmDeletionCallInfo> ConfirmDeletionCallInfos;
  bool ConfirmDeletion() override ;
  private:
  std::shared_ptr<TaskListView> wrapped;
};
