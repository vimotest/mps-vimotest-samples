
#include <gtest/gtest.h>
#include <memory>
#include "TaskListViewModelTestEnvironment.h"
#include "TaskListViewModel.h"
#include <string>
#include <vector>
#include "TaskListViewModelTasksRow.h"
#include "TaskListViewModelTestEnvironmentImpl.h"

class TaskListViewModel_ComplexTests : public testing::Test
{
  public:
  std::shared_ptr<TaskListViewModel> sut;
  std::shared_ptr<TaskListViewModelTestEnvironment> testEnvironment;
  virtual void BuildSut() ;
  // Given Helper Definitions
  std::string sampleTasks = R"([ { id:"0", name:"Exercise", priority:"low", dueDate:"2024/01/04" },
  { id:"1", name:"Taxes", priority:"high", dueDate:"2023/12/31" } ])";
  virtual void given_sampleTasks() ;
  // When Helper Definitions
  virtual void when_LoadViewModel() ;
  virtual void when_click_AddNewTask() ;
  // Then Helper Definitions
  virtual void then_Tasks_has_3_rows_and_selected_row_handle_2() ;
  virtual void then_AddNewTask_is_enabled() ;
  virtual void then_DeleteTask_is_enabled() ;
  protected:
  void SetUp() override ;
};

void TaskListViewModel_ComplexTests::SetUp( ) 
{
  this->testEnvironment = std::make_shared<TaskListViewModelTestEnvironmentImpl>();
  this->testEnvironment->Init();
}

/// Scenario: Load Tasks and Add New

///   given: sampleTasks

///    when: LoadViewModel and click AddNewTask

///    then: Tasks has 3 rows and selected row handle 2 and AddNewTask is enabled and DeleteTask is enabled

TEST_F(TaskListViewModel_ComplexTests,  Load_Tasks_and_Add_New_given_sampleTasks_when_LoadViewModel_and_click_AddNewTask_then_Tasks_has_3_rows_and_selected_row_handle_2_and_AddNewTask_is_enabled_and_DeleteTask_is_enabled) 
{
  this->given_sampleTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->when_click_AddNewTask();
  this->then_Tasks_has_3_rows_and_selected_row_handle_2();
  this->then_AddNewTask_is_enabled();
  this->then_DeleteTask_is_enabled();
}

void TaskListViewModel_ComplexTests::BuildSut( ) 
{
  this->sut = this->testEnvironment->BuildSut();
}

void TaskListViewModel_ComplexTests::given_sampleTasks( ) 
{
  this->testEnvironment->SetDataTableJson(this->sampleTasks);
}

void TaskListViewModel_ComplexTests::when_LoadViewModel( ) 
{
  this->sut->loadViewModel();
}

void TaskListViewModel_ComplexTests::when_click_AddNewTask( ) 
{
  this->sut->addNewTaskButtonClicked();
}

void TaskListViewModel_ComplexTests::then_Tasks_has_3_rows_and_selected_row_handle_2( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(3, actualRows.size()) << std::string("Expected that table view Tasks has 3 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioLow"), row0->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioLow>") + std::string(", but was <") + row0->getPriorityImageName() + std::string(">");
  EXPECT_EQ(std::string("Exercise"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("Exercise") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string("2024/01/04"), row0->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("2024/01/04") + std::string(">, but was <") + row0->getDueDateLabelText() + std::string(">");
  EXPECT_EQ(std::string("4th January 2024"), row0->getDueDateLabelToolTip()) << std::string("Expected that label Due Date has tooltip <") + std::string("4th January 2024") + std::string(">, but was <") + row0->getDueDateLabelToolTip() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("1"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <1>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioHigh"), row1->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioHigh>") + std::string(", but was <") + row1->getPriorityImageName() + std::string(">");
  EXPECT_EQ(std::string("Taxes"), row1->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("Taxes") + std::string(">, but was <") + row1->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string("red"), row1->getTaskNameLabelTextColor()) << std::string("Expected that label Task Name has text color <") + std::string("red") + std::string(">, but was <") + row1->getTaskNameLabelTextColor() + std::string(">");
  EXPECT_EQ(std::string("2023/12/31"), row1->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("2023/12/31") + std::string(">, but was <") + row1->getDueDateLabelText() + std::string(">");
  EXPECT_EQ(std::string("red"), row1->getDueDateLabelTextColor()) << std::string("Expected that label Due Date has text color <") + std::string("red") + std::string(">, but was <") + row1->getDueDateLabelTextColor() + std::string(">");
  EXPECT_EQ(std::string("31st December 2023"), row1->getDueDateLabelToolTip()) << std::string("Expected that label Due Date has tooltip <") + std::string("31st December 2023") + std::string(">, but was <") + row1->getDueDateLabelToolTip() + std::string(">");
  // }
  // {
  auto& row2 = actualRows.at(2);
  EXPECT_EQ(std::string("2"), row2->getRowHandle()) << std::string("Expected that table view Tasks row at index 2 has rowhandle <2>, but was <") + row2->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioMedium"), row2->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioMedium>") + std::string(", but was <") + row2->getPriorityImageName() + std::string(">");
  EXPECT_EQ(std::string("<New Task>"), row2->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("<New Task>") + std::string(">, but was <") + row2->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string(""), row2->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("") + std::string(">, but was <") + row2->getDueDateLabelText() + std::string(">");
  // }
  EXPECT_EQ(std::string("2"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("2") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_ComplexTests::then_AddNewTask_is_enabled( ) 
{
  EXPECT_TRUE(this->sut->getIsAddNewTaskButtonEnabled()) << std::string("Expected button AddNewTask is enabled, but it was disabled");
}

void TaskListViewModel_ComplexTests::then_DeleteTask_is_enabled( ) 
{
  EXPECT_TRUE(this->sut->getIsDeleteTaskButtonEnabled()) << std::string("Expected button DeleteTask is enabled, but it was disabled");
}
