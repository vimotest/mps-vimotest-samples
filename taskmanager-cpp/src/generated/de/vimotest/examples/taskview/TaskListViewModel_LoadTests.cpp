
#include <gtest/gtest.h>
#include <memory>
#include "TaskListViewModelTestEnvironment.h"
#include "TaskListViewModel.h"
#include <string>
#include <vector>
#include "TaskListViewModelTasksRow.h"
#include "TaskListViewModelTestEnvironmentImpl.h"

class TaskListViewModel_LoadTests : public testing::Test
{
  public:
  std::shared_ptr<TaskListViewModel> sut;
  std::shared_ptr<TaskListViewModelTestEnvironment> testEnvironment;
  virtual void BuildSut() ;
  // Given Helper Definitions
  std::string oneTask = R"([ { id:"0", name:"A", priority:"low", dueDate:"2024/12/01" } ])";
  virtual void given_oneTask() ;
  std::string twoTasks = R"([ { id:"0", name:"A" },
  { id:"1", name:"B" } ])";
  virtual void given_twoTasks() ;
  std::string priorityCombinations = R"([ { id:"0", priority:"low" },
  { id:"1", priority:"medium" },
  { id:"2", priority:"high" } ])";
  virtual void given_priorityCombinations() ;
  std::string dueDate2023 = R"([ { id:"0", name:"Task A", dueDate:"2023/01/01" } ])";
  virtual void given_dueDate2023() ;
  std::string dueDate2024 = R"([ { id:"0", name:"Task A", dueDate:"2024/10/11" } ])";
  virtual void given_dueDate2024() ;
  // When Helper Definitions
  virtual void when_LoadViewModel() ;
  // Then Helper Definitions
  virtual void then_Tasks_has_0_rows() ;
  virtual void then_Tasks_has_1_rows() ;
  virtual void then_Tasks_has_2_rows_and_selected_row_handle_0() ;
  virtual void then_Tasks_has_3_rows() ;
  virtual void then_Tasks_has_1_rows_1() ;
  virtual void then_Tasks_has_1_rows_2() ;
  protected:
  void SetUp() override ;
};

void TaskListViewModel_LoadTests::SetUp( ) 
{
  this->testEnvironment = std::make_shared<TaskListViewModelTestEnvironmentImpl>();
  this->testEnvironment->Init();
}

/// Scenario: Load Empty Tasks

///   given: 

///    when: LoadViewModel

///    then: Tasks has 0 rows

TEST_F(TaskListViewModel_LoadTests,  Load_Empty_Tasks_given_when_LoadViewModel_then_Tasks_has_0_rows) 
{
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_0_rows();
}

/// Scenario: Load one Task with all values

///   given: oneTask

///    when: LoadViewModel

///    then: Tasks has 1 rows

TEST_F(TaskListViewModel_LoadTests,  Load_one_Task_with_all_values_given_oneTask_when_LoadViewModel_then_Tasks_has_1_rows) 
{
  this->given_oneTask();
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_1_rows();
}

/// Scenario: Initial selection

///   given: twoTasks

///    when: LoadViewModel

///    then: Tasks has 2 rows and selected row handle 0

TEST_F(TaskListViewModel_LoadTests,  Initial_selection_given_twoTasks_when_LoadViewModel_then_Tasks_has_2_rows_and_selected_row_handle_0) 
{
  this->given_twoTasks();
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_2_rows_and_selected_row_handle_0();
}

/// Scenario: Load Tasks with all three priority levels

///   given: priorityCombinations

///    when: LoadViewModel

///    then: Tasks has 3 rows

TEST_F(TaskListViewModel_LoadTests,  Load_Tasks_with_all_three_priority_levels_given_priorityCombinations_when_LoadViewModel_then_Tasks_has_3_rows) 
{
  this->given_priorityCombinations();
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_3_rows();
}

/// Scenario: Due Date from 2023

///   given: dueDate2023

///    when: LoadViewModel

///    then: Tasks has 1 rows

TEST_F(TaskListViewModel_LoadTests,  Due_Date_from_2023_given_dueDate2023_when_LoadViewModel_then_Tasks_has_1_rows) 
{
  this->given_dueDate2023();
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_1_rows_1();
}

/// Scenario: Due Date Tooltip

///   given: dueDate2024

///    when: LoadViewModel

///    then: Tasks has 1 rows

TEST_F(TaskListViewModel_LoadTests,  Due_Date_Tooltip_given_dueDate2024_when_LoadViewModel_then_Tasks_has_1_rows) 
{
  this->given_dueDate2024();
  this->BuildSut();
  this->when_LoadViewModel();
  this->then_Tasks_has_1_rows_2();
}

void TaskListViewModel_LoadTests::BuildSut( ) 
{
  this->sut = this->testEnvironment->BuildSut();
}

void TaskListViewModel_LoadTests::given_oneTask( ) 
{
  this->testEnvironment->SetDataTableJson(this->oneTask);
}

void TaskListViewModel_LoadTests::given_twoTasks( ) 
{
  this->testEnvironment->SetDataTableJson(this->twoTasks);
}

void TaskListViewModel_LoadTests::given_priorityCombinations( ) 
{
  this->testEnvironment->SetDataTableJson(this->priorityCombinations);
}

void TaskListViewModel_LoadTests::given_dueDate2023( ) 
{
  this->testEnvironment->SetDataTableJson(this->dueDate2023);
}

void TaskListViewModel_LoadTests::given_dueDate2024( ) 
{
  this->testEnvironment->SetDataTableJson(this->dueDate2024);
}

void TaskListViewModel_LoadTests::when_LoadViewModel( ) 
{
  this->sut->loadViewModel();
}

void TaskListViewModel_LoadTests::then_Tasks_has_0_rows( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(0, actualRows.size()) << std::string("Expected that table view Tasks has 0 rows, but has ") + std::to_string(actualRows.size());
}

void TaskListViewModel_LoadTests::then_Tasks_has_1_rows( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(1, actualRows.size()) << std::string("Expected that table view Tasks has 1 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioLow"), row0->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioLow>") + std::string(", but was <") + row0->getPriorityImageName() + std::string(">");
  EXPECT_EQ(std::string("A"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("A") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string("2024/12/01"), row0->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("2024/12/01") + std::string(">, but was <") + row0->getDueDateLabelText() + std::string(">");
  // }
}

void TaskListViewModel_LoadTests::then_Tasks_has_2_rows_and_selected_row_handle_0( ) 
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
  EXPECT_EQ(std::string("0"), this->sut->getTasksTableSelectedRow()) << std::string("Expected that table view Tasks has selected row with row handle <") + std::string("0") + std::string(">, but was <") + this->sut->getTasksTableSelectedRow() + std::string(">");
}

void TaskListViewModel_LoadTests::then_Tasks_has_3_rows( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(3, actualRows.size()) << std::string("Expected that table view Tasks has 3 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioLow"), row0->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioLow>") + std::string(", but was <") + row0->getPriorityImageName() + std::string(">");
  // }
  // {
  auto& row1 = actualRows.at(1);
  EXPECT_EQ(std::string("1"), row1->getRowHandle()) << std::string("Expected that table view Tasks row at index 1 has rowhandle <1>, but was <") + row1->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioMedium"), row1->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioMedium>") + std::string(", but was <") + row1->getPriorityImageName() + std::string(">");
  // }
  // {
  auto& row2 = actualRows.at(2);
  EXPECT_EQ(std::string("2"), row2->getRowHandle()) << std::string("Expected that table view Tasks row at index 2 has rowhandle <2>, but was <") + row2->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("PrioHigh"), row2->getPriorityImageName()) << std::string("Expected that image Priority has ") + std::string("image <PrioHigh>") + std::string(", but was <") + row2->getPriorityImageName() + std::string(">");
  // }
}

void TaskListViewModel_LoadTests::then_Tasks_has_1_rows_1( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(1, actualRows.size()) << std::string("Expected that table view Tasks has 1 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("Task A"), row0->getTaskNameLabelText()) << std::string("Expected that label Task Name has text <") + std::string("Task A") + std::string(">, but was <") + row0->getTaskNameLabelText() + std::string(">");
  EXPECT_EQ(std::string("red"), row0->getTaskNameLabelTextColor()) << std::string("Expected that label Task Name has text color <") + std::string("red") + std::string(">, but was <") + row0->getTaskNameLabelTextColor() + std::string(">");
  EXPECT_EQ(std::string("2023/01/01"), row0->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("2023/01/01") + std::string(">, but was <") + row0->getDueDateLabelText() + std::string(">");
  EXPECT_EQ(std::string("red"), row0->getDueDateLabelTextColor()) << std::string("Expected that label Due Date has text color <") + std::string("red") + std::string(">, but was <") + row0->getDueDateLabelTextColor() + std::string(">");
  // }
}

void TaskListViewModel_LoadTests::then_Tasks_has_1_rows_2( ) 
{
  auto actualRows = this->sut->getTasksTableRows();
  EXPECT_EQ(1, actualRows.size()) << std::string("Expected that table view Tasks has 1 rows, but has ") + std::to_string(actualRows.size());
  // {
  auto& row0 = actualRows.at(0);
  EXPECT_EQ(std::string("0"), row0->getRowHandle()) << std::string("Expected that table view Tasks row at index 0 has rowhandle <0>, but was <") + row0->getRowHandle() + std::string(">");
  EXPECT_EQ(std::string("2024/10/11"), row0->getDueDateLabelText()) << std::string("Expected that label Due Date has text <") + std::string("2024/10/11") + std::string(">, but was <") + row0->getDueDateLabelText() + std::string(">");
  EXPECT_EQ(std::string("11th October 2024"), row0->getDueDateLabelToolTip()) << std::string("Expected that label Due Date has tooltip <") + std::string("11th October 2024") + std::string(">, but was <") + row0->getDueDateLabelToolTip() + std::string(">");
  // }
}
