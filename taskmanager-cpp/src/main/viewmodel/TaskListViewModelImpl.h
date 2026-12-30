#pragma once

#include <memory>
#include "TaskListView.h"
#include "TaskListViewModel.h"
#include "logic/TaskManager.h"

class TaskListViewModelImpl : public TaskListViewModel
{
public:
  TaskListViewModelImpl(std::shared_ptr<TaskManager> taskManager, std::shared_ptr<TaskListView> view);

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
  std::shared_ptr<TaskListView> view;
  std::vector<std::shared_ptr<TaskListViewModelTasksRow>> rows;
  std::string selectedRow;
  bool isLoaded = false;
};
