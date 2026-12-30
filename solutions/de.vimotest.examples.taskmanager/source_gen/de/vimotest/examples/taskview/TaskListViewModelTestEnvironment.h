
#pragma once

#include <memory>
#include "TaskListViewModel.h"
#include "TaskListViewSpy.h"
#include <string>

class TaskListViewModelTestEnvironment
{
  public:
  virtual ~TaskListViewModelTestEnvironment() = default;
  virtual void Init() = 0;
  virtual void SetDataTableJson(std::string json) = 0;
  virtual std::shared_ptr<TaskListViewModel> BuildSut() = 0;
  virtual std::shared_ptr<TaskListViewSpy> getTaskListView() = 0;
};
