
#include <gtest/gtest.h>
#include <memory>
#include "TaskListViewModelTestEnvironment.h"
#include "TaskListViewModel.h"
#include <string>
#include <vector>
#include "TaskListViewModelTasksRow.h"
#include "TaskListViewSpy.h"
#include "TaskListViewModelTestEnvironmentImpl.h"

class TaskListViewModel_AddDeleteTests : public testing::Test
{
  public:
  std::shared_ptr<TaskListViewModel> sut;
  std::shared_ptr<TaskListViewModelTestEnvironment> testEnvironment;
  virtual void BuildSut() ;
  // Given Helper Definitions
  std::string oneTask = R"([ { id:"0", name:"A", priority:"low", dueDate:"2024/12/01" } ])";
  virtual void given_oneTask() ;
  std::string threeTasks = R"([ { id:"0", name:"A" },
  { id:"1", name:"B" },
  { id:"2", name:"C" } ])";
  virtual void given_threeTasks() ;
  std::string emptyTasks = R"([ { id:"0", name:"Task A", dueDate:"2023/01/01" } ])";
  virtual void given_emptyTasks() ;
  // When Helper Definitions
  virtual void when_LoadViewModel() ;
  virtual void when_click_AddNewTask() ;
  virtual void when_select_row_0_in_Tasks() ;
  virtual void when_click_DeleteTask() ;
  virtual void when_select_row_1_in_Tasks() ;
  virtual void when_select_row_2_in_Tasks() ;
  // Then Helper Definitions
  virtual void then_Tasks_has_2_rows_and_selected_row_handle_1() ;
  virtual void then_Tasks_has_2_rows_and_selected_row_handle_1_1() ;
  virtual void then_Tasks_has_2_rows_and_selected_row_handle_2() ;
  virtual void then_Tasks_has_2_rows_and_selected_row_handle_1_2() ;
  virtual void then_Tasks_has_0_rows() ;
  virtual void then_call_TaskListView_ConfirmDeletion__() ;
  virtual void then_AddNewTask_is_enabled() ;
  virtual void then_DeleteTask_is_not_enabled() ;
  protected:
  void SetUp() override ;
};

void TaskListViewModel_AddDeleteTests::SetUp( ) 
{
  this->testEnvironment = std::make_shared<TaskListViewModelTestEnvironmentImpl>();
  this->testEnvironment->Init();
}

/// Scenario: Add New Task

///   given: oneTask

///    when: LoadViewModel and click AddNewTask

///    then: Tasks has 2 rows and selected row handle 1

TEST_F(TaskListViewModel_AddDeleteTests,  Add_New_Task_given_oneTask_when_LoadViewModel_and_click_AddNewTask_then_Tasks_has_2_rows_and_selected_row_handle_1) 
{
  this->given_oneTask();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_click_AddNewTask();
  this->then_Tasks_has_2_rows_and_selected_row_handle_1();
}

/// Scenario: Delete Task

///   given: threeTasks

///    when: LoadViewModel and select row 0 in Tasks and click DeleteTask

///    then: Tasks has 2 rows and selected row handle 1

TEST_F(TaskListViewModel_AddDeleteTests,  Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_0_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_1) 
{
  this->given_threeTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_select_row_0_in_Tasks();
  this->when_click_DeleteTask();
  this->then_Tasks_has_2_rows_and_selected_row_handle_1_1();
}

/// Scenario: Delete Task

///   given: threeTasks

///    when: LoadViewModel and select row 1 in Tasks and click DeleteTask

///    then: Tasks has 2 rows and selected row handle 2

TEST_F(TaskListViewModel_AddDeleteTests,  Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_1_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_2) 
{
  this->given_threeTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_select_row_1_in_Tasks();
  this->when_click_DeleteTask();
  this->then_Tasks_has_2_rows_and_selected_row_handle_2();
}

/// Scenario: Delete Task

///   given: threeTasks

///    when: LoadViewModel and select row 2 in Tasks and click DeleteTask

///    then: Tasks has 2 rows and selected row handle 1

TEST_F(TaskListViewModel_AddDeleteTests,  Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_2_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_1) 
{
  this->given_threeTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_select_row_2_in_Tasks();
  this->when_click_DeleteTask();
  this->then_Tasks_has_2_rows_and_selected_row_handle_1_2();
}

/// Scenario: Delete Task

///   given: threeTasks

///    when: LoadViewModel and click DeleteTask and click DeleteTask and click DeleteTask

///    then: Tasks has 0 rows and call TaskListView.ConfirmDeletion([])

TEST_F(TaskListViewModel_AddDeleteTests,  Delete_Task_given_threeTasks_when_LoadViewModel_and_click_DeleteTask_and_click_DeleteTask_and_click_DeleteTask_then_Tasks_has_0_rows_and_call_TaskListView_ConfirmDeletion__) 
{
  this->given_threeTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_click_DeleteTask();
  this->when_click_DeleteTask();
  this->when_click_DeleteTask();
  this->then_Tasks_has_0_rows();
  this->then_call_TaskListView_ConfirmDeletion__();
}

/// Scenario: Delete disabled if nothing selected

///   given: emptyTasks

///    when: LoadViewModel and select row 0 in Tasks and click DeleteTask

///    then: AddNewTask is enabled and DeleteTask is not enabled

TEST_F(TaskListViewModel_AddDeleteTests,  Delete_disabled_if_nothing_selected_given_emptyTasks_when_LoadViewModel_and_select_row_0_in_Tasks_and_click_DeleteTask_then_AddNewTask_is_enabled_and_DeleteTask_is_not_enabled) 
{
  this->given_emptyTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_select_row_0_in_Tasks();
  this->when_click_DeleteTask();
  this->then_AddNewTask_is_enabled();
  this->then_DeleteTask_is_not_enabled();
}

void TaskListViewModel_AddDeleteTests::BuildSut( ) 
{
  this->sut = this->testEnvironment->BuildSut();
}

void TaskListViewModel_AddDeleteTests::given_oneTask( ) 
{
  this->testEnvironment->SetDataTableJson(this->oneTask);
}

void TaskListViewModel_AddDeleteTests::given_threeTasks( ) 
{
  this->testEnvironment->SetDataTableJson(this->threeTasks);
}

void TaskListViewModel_AddDeleteTests::given_emptyTasks( ) 
{
  this->testEnvironment->SetDataTableJson(this->emptyTasks);
}

void TaskListViewModel_AddDeleteTests::when_LoadViewModel( ) 
{
  this->sut->loadViewModel();
}

void TaskListViewModel_AddDeleteTests::when_click_AddNewTask( ) 
{
  this->sut->addNewTaskButtonClicked();
}

void TaskListViewModel_AddDeleteTests::when_select_row_0_in_Tasks( ) 
{
  this->sut->tasksTableRowSelected(std::string("0"));
}

void TaskListViewModel_AddDeleteTests::when_click_DeleteTask( ) 
{
  this->sut->deleteTaskButtonClicked();
}

void TaskListViewModel_AddDeleteTests::when_select_row_1_in_Tasks( ) 
{
  this->sut->tasksTableRowSelected(std::string("1"));
}

void TaskListViewModel_AddDeleteTests::when_select_row_2_in_Tasks( ) 
{
  this->sut->tasksTableRowSelected(std::string("2"));
}

void TaskListViewModel_AddDeleteTests::then_Tasks_has_2_rows_and_selected_row_handle_1( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(2, actualRows.size()) << std::string("Expected that table view Tasks has 2 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("A"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("A") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("1"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <1>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioMedium"), row1->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioMedium>") + std::string(", but was <") + row1->getPriorityImageName() + std::string(">");
  EXPECT_EQ(std::string("<New Task>"), row1->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("<New Task>") + std::string(">, but was <") + row1->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string(""), row1->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("") + std::string(">, but was <") + row1->getDueDateLabelText() + std::string(">");
  // }
  EXPECT_EQ(std::string("1"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("1") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_AddDeleteTests::then_Tasks_has_2_rows_and_selected_row_handle_1_1( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(2, actualRows.size()) << std::string("Expected that table view Tasks has 2 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("1"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <1>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("B"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("B") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("2"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <2>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("C"), row1->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("C") + std::string(">, but was <") + row1->getTaskNameLabelText() + std::string(">");
  // }
  EXPECT_EQ(std::string("1"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("1") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_AddDeleteTests::then_Tasks_has_2_rows_and_selected_row_handle_2( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(2, actualRows.size()) << std::string("Expected that table view Tasks has 2 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("A"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("A") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("2"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <2>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("C"), row1->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("C") + std::string(">, but was <") + row1->getTaskNameLabelText() + std::string(">");
  // }
  EXPECT_EQ(std::string("2"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("2") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_AddDeleteTests::then_Tasks_has_2_rows_and_selected_row_handle_1_2( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(2, actualRows.size()) << std::string("Expected that table view Tasks has 2 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("A"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("A") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("1"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <1>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("B"), row1->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("B") + std::string(">, but was <") + row1->getTaskNameLabelText() + std::string(">");
  // }
  EXPECT_EQ(std::string("1"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("1") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_AddDeleteTests::then_Tasks_has_0_rows( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(0, actualRows.size()) << std::string("Expected that table view Tasks has 0 rows, but has ") + std::to_string(actualRows.size());
}

void TaskListViewModel_AddDeleteTests::then_call_TaskListView_ConfirmDeletion__( ) 
{
  auto spy = this->testEnvironment->getTaskListView();
  EXPECT_EQ(3, spy->ConfirmDeletionCallInfos.size()) << std::string("Expected that TaskListView.ConfirmDeletion was called exactly 3 times, but was ") + std::to_string(spy->ConfirmDeletionCallInfos.size());
}

void TaskListViewModel_AddDeleteTests::then_AddNewTask_is_enabled( ) 
{
  EXPECT_TRUE(this->sut->getIsAddNewTaskButtonEnabled()) << std::string("Expected button AddNewTask is enabled, but it was disabled");
}

void TaskListViewModel_AddDeleteTests::then_DeleteTask_is_not_enabled( ) 
{
  EXPECT_FALSE(this->sut->getIsDeleteTaskButtonEnabled()) << std::string("Expected button DeleteTask is disabled, but it was enabled");
}
