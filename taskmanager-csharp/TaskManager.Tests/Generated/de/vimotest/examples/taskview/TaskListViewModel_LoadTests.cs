/// <filename>
///     TaskListViewModel_LoadTests.cs
/// </filename>
using Microsoft.VisualStudio.TestTools.UnitTesting;
using System.Collections.Generic;
using System;

[ Microsoft.VisualStudio.TestTools.UnitTesting.TestClass]
public class TaskListViewModel_LoadTests
{
    private TaskListViewModel sut;
 
    private TaskListViewModelTestEnvironment testEnvironment;
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestInitialize]
  public void SetUp()
  {
    this.testEnvironment = new TaskListViewModelTestEnvironmentImpl();
    this.testEnvironment.Init();
  }
 
  /*
    
    Scenario: Load Empty Tasks
      given:
       when: LoadViewModel
       then: Tasks has 0 rows
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Load_Empty_Tasks_given_when_LoadViewModel_then_Tasks_has_0_rows()
  {
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_0_rows();
  }
 
  /*
    
    Scenario: Load one Task with all values
      given: oneTask
       when: LoadViewModel
       then: Tasks has 1 rows
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Load_one_Task_with_all_values_given_oneTask_when_LoadViewModel_then_Tasks_has_1_rows()
  {
    this.given_oneTask();
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_1_rows();
  }
 
  /*
    
    Scenario: Initial selection
      given: twoTasks
       when: LoadViewModel
       then: Tasks has 2 rows and selected row handle 0
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Initial_selection_given_twoTasks_when_LoadViewModel_then_Tasks_has_2_rows_and_selected_row_handle_0()
  {
    this.given_twoTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_2_rows_and_selected_row_handle_0();
  }
 
  /*
    
    Scenario: Load Tasks with all three priority levels
      given: priorityCombinations
       when: LoadViewModel
       then: Tasks has 3 rows
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Load_Tasks_with_all_three_priority_levels_given_priorityCombinations_when_LoadViewModel_then_Tasks_has_3_rows()
  {
    this.given_priorityCombinations();
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_3_rows();
  }
 
  /*
    
    Scenario: Due Date from 2023
      given: dueDate2023
       when: LoadViewModel
       then: Tasks has 1 rows
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Due_Date_from_2023_given_dueDate2023_when_LoadViewModel_then_Tasks_has_1_rows()
  {
    this.given_dueDate2023();
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_1_rows_1();
  }
 
  /*
    
    Scenario: Due Date Tooltip
      given: dueDate2024
       when: LoadViewModel
       then: Tasks has 1 rows
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Due_Date_Tooltip_given_dueDate2024_when_LoadViewModel_then_Tasks_has_1_rows()
  {
    this.given_dueDate2024();
    this.BuildSut();
    this.when_LoadViewModel();
    this.then_Tasks_has_1_rows_2();
  }
 
    protected   virtual void BuildSut()
  {
    this.sut = this.testEnvironment.BuildSut();
  }
 
  // Given Helper Definitions
 
    private string oneTask = @"[ { id:""0"", name:""A"", priority:""low"", dueDate:""2024/12/01"" } ]";
 
    public   virtual void given_oneTask()
  {
    this.testEnvironment.SetDataTableJson(this.oneTask);
  }
 
    private string twoTasks = @"[ { id:""0"", name:""A"" },
  { id:""1"", name:""B"" } ]";
 
    public   virtual void given_twoTasks()
  {
    this.testEnvironment.SetDataTableJson(this.twoTasks);
  }
 
    private string priorityCombinations = @"[ { id:""0"", priority:""low"" },
  { id:""1"", priority:""medium"" },
  { id:""2"", priority:""high"" } ]";
 
    public   virtual void given_priorityCombinations()
  {
    this.testEnvironment.SetDataTableJson(this.priorityCombinations);
  }
 
    private string dueDate2023 = @"[ { id:""0"", name:""Task A"", dueDate:""2023/01/01"" } ]";
 
    public   virtual void given_dueDate2023()
  {
    this.testEnvironment.SetDataTableJson(this.dueDate2023);
  }
 
    private string dueDate2024 = @"[ { id:""0"", name:""Task A"", dueDate:""2024/10/11"" } ]";
 
    public   virtual void given_dueDate2024()
  {
    this.testEnvironment.SetDataTableJson(this.dueDate2024);
  }
 
  // When Helper Definitions
 
    public   virtual void when_LoadViewModel()
  {
    this.sut.loadViewModel();
  }
 
  // Then Helper Definitions
 
    public   virtual void then_Tasks_has_0_rows()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(0, actualRows.Count, "Expected that table view Tasks has 0 rows, but has " + Convert.ToString(actualRows.Count));
  }
 
    public   virtual void then_Tasks_has_1_rows()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(1, actualRows.Count, "Expected that table view Tasks has 1 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("PrioLow", row0.getPriorityImageName(), "Expected that image Priority has " + "image <PrioLow>" + ", but was <" + row0.getPriorityImageName() + ">");
      Assert.AreEqual("A", row0.getTaskNameLabelText(), "Expected that label Task Name has text <" + "A" + ">, but was <" + row0.getTaskNameLabelText() + ">");
      Assert.AreEqual("2024/12/01", row0.getDueDateLabelText(), "Expected that label Due Date has text <" + "2024/12/01" + ">, but was <" + row0.getDueDateLabelText() + ">");
    }
  }
 
    public   virtual void then_Tasks_has_2_rows_and_selected_row_handle_0()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(2, actualRows.Count, "Expected that table view Tasks has 2 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("A", row0.getTaskNameLabelText(), "Expected that label Task Name has text <" + "A" + ">, but was <" + row0.getTaskNameLabelText() + ">");
    }
    
    {
      var row1 = actualRows[1];
      Assert.AreEqual("1", row1.getRowHandle(), "Expected that table view Tasks row at index 1 has rowhandle <1>, but was <" + row1.getRowHandle() + ">");
      Assert.AreEqual("B", row1.getTaskNameLabelText(), "Expected that label Task Name has text <" + "B" + ">, but was <" + row1.getTaskNameLabelText() + ">");
    }
    Assert.AreEqual("0", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "0" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_Tasks_has_3_rows()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(3, actualRows.Count, "Expected that table view Tasks has 3 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("PrioLow", row0.getPriorityImageName(), "Expected that image Priority has " + "image <PrioLow>" + ", but was <" + row0.getPriorityImageName() + ">");
    }
    
    {
      var row1 = actualRows[1];
      Assert.AreEqual("1", row1.getRowHandle(), "Expected that table view Tasks row at index 1 has rowhandle <1>, but was <" + row1.getRowHandle() + ">");
      Assert.AreEqual("PrioMedium", row1.getPriorityImageName(), "Expected that image Priority has " + "image <PrioMedium>" + ", but was <" + row1.getPriorityImageName() + ">");
    }
    
    {
      var row2 = actualRows[2];
      Assert.AreEqual("2", row2.getRowHandle(), "Expected that table view Tasks row at index 2 has rowhandle <2>, but was <" + row2.getRowHandle() + ">");
      Assert.AreEqual("PrioHigh", row2.getPriorityImageName(), "Expected that image Priority has " + "image <PrioHigh>" + ", but was <" + row2.getPriorityImageName() + ">");
    }
  }
 
    public   virtual void then_Tasks_has_1_rows_1()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(1, actualRows.Count, "Expected that table view Tasks has 1 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("Task A", row0.getTaskNameLabelText(), "Expected that label Task Name has text <" + "Task A" + ">, but was <" + row0.getTaskNameLabelText() + ">");
      Assert.AreEqual("red", row0.getTaskNameLabelTextColor(), "Expected that label Task Name has text color <" + "red" + ">, but was <" + row0.getTaskNameLabelTextColor() + ">");
      Assert.AreEqual("2023/01/01", row0.getDueDateLabelText(), "Expected that label Due Date has text <" + "2023/01/01" + ">, but was <" + row0.getDueDateLabelText() + ">");
      Assert.AreEqual("red", row0.getDueDateLabelTextColor(), "Expected that label Due Date has text color <" + "red" + ">, but was <" + row0.getDueDateLabelTextColor() + ">");
    }
  }
 
    public   virtual void then_Tasks_has_1_rows_2()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(1, actualRows.Count, "Expected that table view Tasks has 1 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("2024/10/11", row0.getDueDateLabelText(), "Expected that label Due Date has text <" + "2024/10/11" + ">, but was <" + row0.getDueDateLabelText() + ">");
      Assert.AreEqual("11th October 2024", row0.getDueDateLabelToolTip(), "Expected that label Due Date has tooltip <" + "11th October 2024" + ">, but was <" + row0.getDueDateLabelToolTip() + ">");
    }
  }
}
