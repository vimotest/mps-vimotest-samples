#pragma once

#include <string>

struct Task
{
  int id = 0;
  std::string name = "<New Task>";
  std::string dueDate;
  std::string priority = "medium";
};
