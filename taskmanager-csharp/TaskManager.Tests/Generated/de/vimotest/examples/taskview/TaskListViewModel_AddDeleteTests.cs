/// <filename>
///     TaskListViewModel_AddDeleteTests.cs
/// </filename>
using Microsoft.VisualStudio.TestTools.UnitTesting;
using System.Collections.Generic;
using System;

[ Microsoft.VisualStudio.TestTools.UnitTesting.TestClass]
public class TaskListViewModel_AddDeleteTests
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
    
    Scenario: Add New Task
      given: oneTask
       when: LoadViewModel and click AddNewTask
       then: Tasks has 2 rows and selected row handle 1
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Add_New_Task_given_oneTask_when_LoadViewModel_and_click_AddNewTask_then_Tasks_has_2_rows_and_selected_row_handle_1()
  {
    this.given_oneTask();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_click_AddNewTask();
    this.then_Tasks_has_2_rows_and_selected_row_handle_1();
  }
 
  /*
    
    Scenario: Delete Task
      given: threeTasks
       when: LoadViewModel and select row 0 in Tasks and click DeleteTask
       then: Tasks has 2 rows and selected row handle 1
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_0_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_1()
  {
    this.given_threeTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_select_row_0_in_Tasks();
    this.when_click_DeleteTask();
    this.then_Tasks_has_2_rows_and_selected_row_handle_1_1();
  }
 
  /*
    
    Scenario: Delete Task
      given: threeTasks
       when: LoadViewModel and select row 1 in Tasks and click DeleteTask
       then: Tasks has 2 rows and selected row handle 2
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_1_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_2()
  {
    this.given_threeTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_select_row_1_in_Tasks();
    this.when_click_DeleteTask();
    this.then_Tasks_has_2_rows_and_selected_row_handle_2();
  }
 
  /*
    
    Scenario: Delete Task
      given: threeTasks
       when: LoadViewModel and select row 2 in Tasks and click DeleteTask
       then: Tasks has 2 rows and selected row handle 1
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Delete_Task_given_threeTasks_when_LoadViewModel_and_select_row_2_in_Tasks_and_click_DeleteTask_then_Tasks_has_2_rows_and_selected_row_handle_1()
  {
    this.given_threeTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_select_row_2_in_Tasks();
    this.when_click_DeleteTask();
    this.then_Tasks_has_2_rows_and_selected_row_handle_1_2();
  }
 
  /*
    
    Scenario: Delete Task
      given: threeTasks
       when: LoadViewModel and click DeleteTask and click DeleteTask and click DeleteTask
       then: Tasks has 0 rows and call TaskListView.ConfirmDeletion([])
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Delete_Task_given_threeTasks_when_LoadViewModel_and_click_DeleteTask_and_click_DeleteTask_and_click_DeleteTask_then_Tasks_has_0_rows_and_call_TaskListView_ConfirmDeletion__()
  {
    this.given_threeTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_click_DeleteTask();
    this.when_click_DeleteTask();
    this.when_click_DeleteTask();
    this.then_Tasks_has_0_rows();
    this.then_call_TaskListView_ConfirmDeletion__();
  }
 
  /*
    
    Scenario: Delete disabled if nothing selected
      given: emptyTasks
       when: LoadViewModel and select row 0 in Tasks and click DeleteTask
       then: AddNewTask is enabled and DeleteTask is not enabled
   */
 
  [ Microsoft.VisualStudio.TestTools.UnitTesting.TestMethod]
  public void Delete_disabled_if_nothing_selected_given_emptyTasks_when_LoadViewModel_and_select_row_0_in_Tasks_and_click_DeleteTask_then_AddNewTask_is_enabled_and_DeleteTask_is_not_enabled()
  {
    this.given_emptyTasks();
    this.BuildSut();
    this.when_LoadViewModel();
    this.when_select_row_0_in_Tasks();
    this.when_click_DeleteTask();
    this.then_AddNewTask_is_enabled();
    this.then_DeleteTask_is_not_enabled();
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
 
    private string threeTasks = @"[ { id:""0"", name:""A"" },
  { id:""1"", name:""B"" },
  { id:""2"", name:""C"" } ]";
 
    public   virtual void given_threeTasks()
  {
    this.testEnvironment.SetDataTableJson(this.threeTasks);
  }
 
    private string emptyTasks = @"[ { id:""0"", name:""Task A"", dueDate:""2023/01/01"" } ]";
 
    public   virtual void given_emptyTasks()
  {
    this.testEnvironment.SetDataTableJson(this.emptyTasks);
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
 
    public   virtual void when_select_row_0_in_Tasks()
  {
    this.sut.tasksTableRowSelected("0");
  }
 
    public   virtual void when_click_DeleteTask()
  {
    this.sut.deleteTaskButtonClicked();
  }
 
    public   virtual void when_select_row_1_in_Tasks()
  {
    this.sut.tasksTableRowSelected("1");
  }
 
    public   virtual void when_select_row_2_in_Tasks()
  {
    this.sut.tasksTableRowSelected("2");
  }
 
  // Then Helper Definitions
 
    public   virtual void then_Tasks_has_2_rows_and_selected_row_handle_1()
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
      Assert.AreEqual("PrioMedium", row1.getPriorityImageName(), "Expected that image Priority has " + "image <PrioMedium>" + ", but was <" + row1.getPriorityImageName() + ">");
      Assert.AreEqual("<New Task>", row1.getTaskNameLabelText(), "Expected that label Task Name has text <" + "<New Task>" + ">, but was <" + row1.getTaskNameLabelText() + ">");
      Assert.AreEqual("", row1.getDueDateLabelText(), "Expected that label Due Date has text <" + "" + ">, but was <" + row1.getDueDateLabelText() + ">");
    }
    Assert.AreEqual("1", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "1" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_Tasks_has_2_rows_and_selected_row_handle_1_1()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(2, actualRows.Count, "Expected that table view Tasks has 2 rows, but has " + Convert.ToString(actualRows.Count));
    
    {
      var row0 = actualRows[0];
      Assert.AreEqual("1", row0.getRowHandle(), "Expected that table view Tasks row at index 0 has rowhandle <1>, but was <" + row0.getRowHandle() + ">");
      Assert.AreEqual("B", row0.getTaskNameLabelText(), "Expected that label Task Name has text <" + "B" + ">, but was <" + row0.getTaskNameLabelText() + ">");
    }
    
    {
      var row1 = actualRows[1];
      Assert.AreEqual("2", row1.getRowHandle(), "Expected that table view Tasks row at index 1 has rowhandle <2>, but was <" + row1.getRowHandle() + ">");
      Assert.AreEqual("C", row1.getTaskNameLabelText(), "Expected that label Task Name has text <" + "C" + ">, but was <" + row1.getTaskNameLabelText() + ">");
    }
    Assert.AreEqual("1", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "1" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_Tasks_has_2_rows_and_selected_row_handle_2()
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
      Assert.AreEqual("2", row1.getRowHandle(), "Expected that table view Tasks row at index 1 has rowhandle <2>, but was <" + row1.getRowHandle() + ">");
      Assert.AreEqual("C", row1.getTaskNameLabelText(), "Expected that label Task Name has text <" + "C" + ">, but was <" + row1.getTaskNameLabelText() + ">");
    }
    Assert.AreEqual("2", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "2" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_Tasks_has_2_rows_and_selected_row_handle_1_2()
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
    Assert.AreEqual("1", this.sut.getTasksTableSelectedRow(), "Expected that table view Tasks has selected row with row handle <" + "1" + ">, but was <" + this.sut.getTasksTableSelectedRow() + ">");
  }
 
    public   virtual void then_Tasks_has_0_rows()
  {
    var actualRows = this.sut.getTasksTableRows();
    Assert.AreEqual(0, actualRows.Count, "Expected that table view Tasks has 0 rows, but has " + Convert.ToString(actualRows.Count));
  }
 
    public   virtual void then_call_TaskListView_ConfirmDeletion__()
  {
    var spy = this.testEnvironment.getTaskListView();
    Assert.AreEqual(3, spy.ConfirmDeletionCallInfos.Count, "Expected that TaskListView.ConfirmDeletion was called exactly 3 times, but was " + Convert.ToString(spy.ConfirmDeletionCallInfos.Count));
  }
 
    public   virtual void then_AddNewTask_is_enabled()
  {
    Assert.IsTrue(this.sut.getIsAddNewTaskButtonEnabled(), "Expected button AddNewTask is enabled, but it was disabled");
  }
 
    public   virtual void then_DeleteTask_is_not_enabled()
  {
    Assert.IsFalse(this.sut.getIsDeleteTaskButtonEnabled(), "Expected button DeleteTask is disabled, but it was enabled");
  }
}
