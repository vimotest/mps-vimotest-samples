#include "TaskListViewModelImpl.h"

#include <algorithm>
#include <iterator>
#include <utility>
#include "TaskListViewModelTasksRowImpl.h"

TaskListViewModelImpl::TaskListViewModelImpl(std::shared_ptr<TaskManager> taskManager, std::shared_ptr<TaskListView> view)
    : taskManager(std::move(taskManager)), view(std::move(view))
{
}

std::vector<std::shared_ptr<TaskListViewModelTasksRow>> TaskListViewModelImpl::getTasksTableRows()
{
  return rows;
}

std::string TaskListViewModelImpl::getTasksTableSelectedRow()
{
  return selectedRow;
}

bool TaskListViewModelImpl::getIsAddNewTaskButtonEnabled()
{
  return isLoaded;
}

bool TaskListViewModelImpl::getIsDeleteTaskButtonEnabled()
{
  return isLoaded && !selectedRow.empty();
}

void TaskListViewModelImpl::loadViewModel()
{
  updateRows();
  selectedRow = rows.empty() ? "" : rows.front()->getRowHandle();
  isLoaded = true;
}

void TaskListViewModelImpl::tasksTableRowSelected(std::string rowHandle)
{
  selectedRow = std::move(rowHandle);
}

void TaskListViewModelImpl::addNewTaskButtonClicked()
{
  const Task task = taskManager->addNewTask();
  updateRows();
  selectedRow = std::to_string(task.id);
}

void TaskListViewModelImpl::deleteTaskButtonClicked()
{
  const auto selected = std::find_if(rows.begin(), rows.end(),
      [this](const auto& row) { return row->getRowHandle() == selectedRow; });
  if (selected == rows.end() || !view->ConfirmDeletion())
  {
    return;
  }

  const std::size_t index = std::distance(rows.begin(), selected);
  taskManager->deleteTask(std::stoi(selectedRow));
  updateRows();
  selectedRow = rows.empty() ? "" : rows.at(std::min(index, rows.size() - 1))->getRowHandle();
}

void TaskListViewModelImpl::updateRows()
{
  rows.clear();
  for (const Task& task : taskManager->getTasks())
  {
    rows.push_back(std::make_shared<TaskListViewModelTasksRowImpl>(task));
  }
}
