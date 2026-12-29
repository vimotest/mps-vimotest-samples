#pragma once

#include <string>

/// Formats a date like "2024/10/11" as "11th October 2024"; an empty date stays empty.
std::string formatDueDate(const std::string& dueDate);
