/// <filename>
///     TaskListViewModel_ComplexTests.cs
/// </filename>
using Microsoft.VisualStudio.TestTools.UnitTesting;
using System.Collections.Generic;
using System;

[ Microsoft.VisualStudio.TestTools.UnitTesting.TestClass]
public class TaskListViewModel_ComplexTests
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
    
    Scenario: Load Tasks and Add New
      given: sampleTasks
       when: LoadViewModel and click AddNewTask
       then: Tasks has 3 rows and selected row handle 2 and AddNewTask is enabled and DeleteTask is enabled
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Load_Tasks_and_Add_New_given_sampleTasks_when_LoadViewModel_and_click_AddNewTask_then_Tasks_has_3_rows_and_selected_row_handle_2_and_AddNewTask_is_enabled_and_DeleteTask_is_enabled()
  {
    this.given_sampleTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_click_AddNewTask();
    this.then_Tasks_has_3_rows_and_selected_row_handle_2();
    this.then_AddNewTask_is_enabled();
    this.then_DeleteTask_is_enabled();
  }
 
    protected   virtual void BuildSut()
  {
    this.sut = this.testEnvironment.BuildSut();
  }
 
  // Given Helper Definitions
 
    private string sampleTasks = @"[ { id:""0"", name:""Exercise"", priority:""low"", dueDate:""2024/01/04"" },
  { id:""1"", name:""Taxes"", priority:""high"", dueDate:""2023/12/31"" } ]";
 
    public   virtual void given_sampleTasks()
  {
    this.testEnvironment.SetDataTableJson(this.sampleTasks);
  }
 
  // When Helper Definitions
 
    public   virtual void when_LoadViewModel()
  {
    this.sut.loadViewModel();
  }
 
    public   virtual void when_click_AddNewTask()
  {
    this.sut.addNewTaskButtonClicked();
  }
 
  // Then Helper Definitions
 
    public   virtual void then_Tasks_has_3_rows_and_selected_row_handle_2()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(3, actualRows.Count, "Expected that table view Tasks has 3 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("0", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <0>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("PrioLow", row0.getPriorityImageName(), "Expected that image Priority has " + "image <PrioLow>" + ", but was <" + row0.getPriorityImageName() + ">");
      Assert.AreEqual("Exercise", row0.getTaskNameLabelText(), "Expected that label Task Name has text <" + "Exercise" + ">, but was <" + row0.getTaskNameLabelText() + ">");
      Assert.AreEqual("2024/01/04", row0.getDueDateLabelText(), "Expected that label Due Date has text <" + "2024/01/04" + ">, but was <" + row0.getDueDateLabelText() + ">");
      Assert.AreEqual("4th January 2024", row0.getDueDateLabelToolTip(), "Expected that label Due Date has tooltip <" + "4th January 2024" + ">, but was <" + row0.getDueDateLabelToolTip() + ">");
    }
    
    {
      var row1 = actualRows[1];
      Assert.AreEqual("1", row1.getRowHandle(), "Expected that table view Tasks row at index 1 has rowhandle <1>, but was <" + row1.getRowHandle() + ">");
      Assert.AreEqual("PrioHigh", row1.getPriorityImageName(), "Expected that image Priority has " + "image <PrioHigh>" + ", but was <" + row1.getPriorityImageName() + ">");
      Assert.AreEqual("Taxes", row1.getTaskNameLabelText(), "Expected that label Task Name has text <" + "Taxes" + ">, but was <" + row1.getTaskNameLabelText() + ">");
      Assert.AreEqual("red", row1.getTaskNameLabelTextColor(), "Expected that label Task Name has text color <" + "red" + ">, but was <" + row1.getTaskNameLabelTextColor() + ">");
      Assert.AreEqual("2023/12/31", row1.getDueDateLabelText(), "Expected that label Due Date has text <" + "2023/12/31" + ">, but was <" + row1.getDueDateLabelText() + ">");
      Assert.AreEqual("red", row1.getDueDateLabelTextColor(), "Expected that label Due Date has text color <" + "red" + ">, but was <" + row1.getDueDateLabelTextColor() + ">");
      Assert.AreEqual("31st December 2023", row1.getDueDateLabelToolTip(), "Expected that label Due Date has tooltip <" + "31st December 2023" + ">, but was <" + row1.getDueDateLabelToolTip() + ">");
    }
    
    {
      var row2 = actualRows[2];
      Assert.AreEqual("2", row2.getRowHandle(), "Expected that table view Tasks row at index 2 has rowhandle <2>, but was <" + row2.getRowHandle() + ">");
      Assert.AreEqual("PrioMedium", row2.getPriorityImageName(), "Expected that image Priority has " + "image <PrioMedium>" + ", but was <" + row2.getPriorityImageName() + ">");
      Assert.AreEqual("<New Task>", row2.getTaskNameLabelText(), "Expected that label Task Name has text <" + "<New Task>" + ">, but was <" + row2.getTaskNameLabelText() + ">");
      Assert.AreEqual("", row2.getDueDateLabelText(), "Expected that label Due Date has text <" + "" + ">, but was <" + row2.getDueDateLabelText() + ">");
    }
    Assert.AreEqual("2", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "2" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_AddNewTask_is_enabled()
  {
    Assert.IsTrue(this.sut.getIsAddNewTaskButtonEnabled(), "Expected button AddNewTask is enabled, but it was disabled");
  }
 
    public   virtual void then_DeleteTask_is_enabled()
  {
    Assert.IsTrue(this.sut.getIsDeleteTaskButtonEnabled(), "Expected button DeleteTask is enabled, but it was disabled");
  }
}
