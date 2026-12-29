namespace ViMoTest.Examples.TaskView.Logic
{
    public class Task
    {
        public int Id { get; set; }
        public string Name { get; set; } = "<New Task>";
        public string DueDate { get; set; } = "";
        public string Priority { get; set; } = "medium";
    }
}
