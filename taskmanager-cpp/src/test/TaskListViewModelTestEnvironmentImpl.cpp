#include "TaskListViewModelTestEnvironmentImpl.h"

#include <regex>
#include <stdexcept>
#include <utility>
#include <vector>
#include "logic/TaskManager.h"
#include "viewmodel/TaskListViewModelImpl.h"

namespace
{
  class ConfirmingTaskListView : public TaskListView
  {
  public:
    bool ConfirmDeletion() override { return true; }
  };

  // The test data uses unquoted keys, e.g. [ { id:"0", name:"A" } ], which strict JSON libraries
  // reject. The format is flat with string values only, so two regular expressions are sufficient.
  std::vector<Task> parseTasks(const std::string& json)
  {
    static const std::regex objectPattern(R"(\{([^}]*)\})");
    static const std::regex propertyPattern(R"re((\w+)\s*:\s*"([^"]*)")re");
    const std::sregex_iterator end;

    std::vector<Task> tasks;
    for (std::sregex_iterator object(json.begin(), json.end(), objectPattern); object != end; ++object)
    {
      const std::string properties = (*object)[1];
      Task task;
      for (std::sregex_iterator property(properties.begin(), properties.end(), propertyPattern); property != end; ++property)
      {
        const std::string key = (*property)[1];
        const std::string value = (*property)[2];
        if (key == "id") task.id = std::stoi(value);
        else if (key == "name") task.name = value;
        else if (key == "dueDate") task.dueDate = value;
        else if (key == "priority") task.priority = value;
        else throw std::invalid_argument("Unknown task property: " + key);
      }
      tasks.push_back(task);
    }
    return tasks;
  }
}

void TaskListViewModelTestEnvironmentImpl::Init()
{
  tasksJson.clear();
  taskListView = std::make_shared<TaskListViewSpy>();
  taskListView->setWrapped(std::make_shared<ConfirmingTaskListView>());
}

void TaskListViewModelTestEnvironmentImpl::SetDataTableJson(std::string json)
{
  tasksJson = std::move(json);
}

std::shared_ptr<TaskListViewModel> TaskListViewModelTestEnvironmentImpl::BuildSut()
{
  auto taskManager = std::make_shared<TaskManager>();
  taskManager->addTasks(parseTasks(tasksJson));
  return std::make_shared<TaskListViewModelImpl>(taskManager, taskListView);
}

std::shared_ptr<TaskListViewSpy> TaskListViewModelTestEnvironmentImpl::getTaskListView()
{
  return taskListView;
}
