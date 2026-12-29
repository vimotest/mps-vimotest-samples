
#pragma once

#include <string>

class TaskListViewModelTasksRow
{
  public:
  virtual ~TaskListViewModelTasksRow() = default;
  virtual std::string getPriorityImageName() = 0;
  virtual std::string getTaskNameLabelText() = 0;
  virtual std::string getTaskNameLabelTextColor() = 0;
  virtual std::string getDueDateLabelText() = 0;
  virtual std::string getDueDateLabelToolTip() = 0;
  virtual std::string getDueDateLabelTextColor() = 0;
  virtual std::string getRowHandle() = 0;
};
