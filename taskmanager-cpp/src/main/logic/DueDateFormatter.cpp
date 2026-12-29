#include "DueDateFormatter.h"

#include <array>

namespace
{
  std::string getDaySuffix(int day)
  {
    if (day >= 11 && day <= 13)
    {
      return "th";
    }
    switch (day % 10)
    {
      case 1: return "st";
      case 2: return "nd";
      case 3: return "rd";
      default: return "th";
    }
  }

  const std::array<std::string, 12> monthNames = {
      "January", "February", "March", "April", "May", "June",
      "July", "August", "September", "October", "November", "December"};
}

std::string formatDueDate(const std::string& dueDate)
{
  if (dueDate.empty())
  {
    return "";
  }
  const std::string year = dueDate.substr(0, 4);
  const int month = std::stoi(dueDate.substr(5, 2));
  const int day = std::stoi(dueDate.substr(8, 2));
  return std::to_string(day) + getDaySuffix(day) + " " + monthNames.at(month - 1) + " " + year;
}
