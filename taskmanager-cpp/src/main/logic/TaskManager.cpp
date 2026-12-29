#include "TaskManager.h"

#include <algorithm>

const std::vector<Task>& TaskManager::getTasks() const
{
  return tasks;
}

void TaskManager::addTasks(const std::vector<Task>& newTasks)
{
  for (const Task& task : newTasks)
  {
    tasks.push_back(task);
    nextId = std::max(nextId, task.id + 1);
  }
}

Task TaskManager::addNewTask()
{
  Task task;
  task.id = nextId++;
  tasks.push_back(task);
  return task;
}

void TaskManager::deleteTask(int id)
{
  tasks.erase(
      std::remove_if(tasks.begin(), tasks.end(), [id](const Task& task) { return task.id == id; }),
      tasks.end());
}
