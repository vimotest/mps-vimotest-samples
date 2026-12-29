#pragma once

#include <vector>
#include "Task.h"

class TaskManager
{
public:
  const std::vector<Task>& getTasks() const;
  void addTasks(const std::vector<Task>& newTasks);
  Task addNewTask();
  void deleteTask(int id);

private:
  std::vector<Task> tasks;
  int nextId = 0;
};
