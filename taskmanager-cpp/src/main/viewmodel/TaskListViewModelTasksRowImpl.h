#pragma once

#include "TaskListViewModelTasksRow.h"
#include "logic/Task.h"

class TaskListViewModelTasksRowImpl : public TaskListViewModelTasksRow
{
public:
  explicit TaskListViewModelTasksRowImpl(Task task);

  std::string getPriorityImageName() override;
  std::string getTaskNameLabelText() override;
  std::string getTaskNameLabelTextColor() override;
  std::string getDueDateLabelText() override;
  std::string getDueDateLabelToolTip() override;
  std::string getDueDateLabelTextColor() override;
  std::string getRowHandle() override;

private:
  std::string getTextColor() const;

  Task task;
};
