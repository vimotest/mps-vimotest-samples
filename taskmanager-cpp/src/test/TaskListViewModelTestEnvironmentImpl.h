#pragma once

#include "TaskListViewModelTestEnvironment.h"

class TaskListViewModelTestEnvironmentImpl : public TaskListViewModelTestEnvironment
{
public:
  void Init() override;
  void SetDataTableJson(std::string json) override;
  std::shared_ptr<TaskListViewModel> BuildSut() override;

private:
  std::string tasksJson;
};
