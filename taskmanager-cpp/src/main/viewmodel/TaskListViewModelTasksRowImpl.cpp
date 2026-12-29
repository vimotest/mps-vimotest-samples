#include "TaskListViewModelTasksRowImpl.h"

#include <stdexcept>
#include <utility>
#include "logic/DueDateFormatter.h"

TaskListViewModelTasksRowImpl::TaskListViewModelTasksRowImpl(Task task) : task(std::move(task))
{
}

std::string TaskListViewModelTasksRowImpl::getPriorityImageName()
{
  if (task.priority == "low") return "PrioLow";
  if (task.priority == "medium") return "PrioMedium";
  if (task.priority == "high") return "PrioHigh";
  throw std::invalid_argument("Unknown priority: " + task.priority);
}

std::string TaskListViewModelTasksRowImpl::getTaskNameLabelText()
{
  return task.name;
}

std::string TaskListViewModelTasksRowImpl::getTaskNameLabelTextColor()
{
  return getTextColor();
}

std::string TaskListViewModelTasksRowImpl::getDueDateLabelText()
{
  return task.dueDate;
}

std::string TaskListViewModelTasksRowImpl::getDueDateLabelToolTip()
{
  return formatDueDate(task.dueDate);
}

std::string TaskListViewModelTasksRowImpl::getDueDateLabelTextColor()
{
  return getTextColor();
}

std::string TaskListViewModelTasksRowImpl::getRowHandle()
{
  return std::to_string(task.id);
}

std::string TaskListViewModelTasksRowImpl::getTextColor() const
{
  return task.dueDate.rfind("2023", 0) == 0 ? "red" : "black";
}
