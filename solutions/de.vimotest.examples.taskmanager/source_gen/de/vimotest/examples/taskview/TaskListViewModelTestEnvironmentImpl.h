
#pragma once

#include "TaskListViewModelTestEnvironment.h"
#include <memory>
#include "TaskListViewModel.h"
#include <string>

class TaskListViewModelTestEnvironmentImpl : public TaskListViewModelTestEnvironment
{
  public:
  void Init() override ;
  void SetDataTableJson(std::string json) override ;
  std::shared_ptr<TaskListViewModel> BuildSut() override ;
};
