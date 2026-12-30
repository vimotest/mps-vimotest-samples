
#pragma once



class TaskListView
{
  public:
  virtual ~TaskListView() = default;
  virtual bool ConfirmDeletion() = 0;
};
