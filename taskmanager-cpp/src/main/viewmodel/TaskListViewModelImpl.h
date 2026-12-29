#pragma once

#include <memory>
#include "TaskListViewModel.h"
#include "logic/TaskManager.h"

class TaskListViewModelImpl : public TaskListViewModel
{
public:
  explicit TaskListViewModelImpl(std::shared_ptr<TaskManager> taskManager);

  std::vector<std::shared_ptr<TaskListViewModelTasksRow>> getTasksTableRows() override;
  std::string getTasksTableSelectedRow() override;
  bool getIsAddNewTaskButtonEnabled() override;
  bool getIsDeleteTaskButtonEnabled() override;
  void loadViewModel() override;
  void tasksTableRowSelected(std::string rowHandle) override;
  void addNewTaskButtonClicked() override;
  void deleteTaskButtonClicked() override;

private:
  void updateRows();

  std::shared_ptr<TaskManager> taskManager;
  std::vector<std::shared_ptr<TaskListViewModelTasksRow>> rows;
  std::string selectedRow;
  bool isLoaded = false;
};
