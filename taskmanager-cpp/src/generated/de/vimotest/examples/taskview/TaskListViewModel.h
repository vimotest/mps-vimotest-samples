
#pragma once

#include <vector>
#include <memory>
#include "TaskListViewModelTasksRow.h"
#include <string>

class TaskListViewModel
{
  public:
  virtual ~TaskListViewModel() = default;
  virtual std::vector<std::shared_ptr<TaskListViewModelTasksRow>> getTasksTableRows() = 0;
  virtual std::string getTasksTableSelectedRow() = 0;
  virtual bool getIsAddNewTaskButtonEnabled() = 0;
  virtual bool getIsDeleteTaskButtonEnabled() = 0;
  virtual void loadViewModel() = 0;
  virtual void tasksTableRowSelected(std::string rowHandle) = 0;
  virtual void addNewTaskButtonClicked() = 0;
  virtual void deleteTaskButtonClicked() = 0;
};
