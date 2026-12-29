using System;
using System.Collections.Generic;

namespace ViMoTest.Examples.TaskView.Logic
{
    public class TaskManager
    {
        private readonly List<Task> tasks = new List<Task>();
        private int nextId;

        public IReadOnlyList<Task> Tasks => tasks;

        public void AddTasks(IEnumerable<Task> newTasks)
        {
            foreach (var task in newTasks)
            {
                tasks.Add(task);
                nextId = Math.Max(nextId, task.Id + 1);
            }
        }

        public Task AddNewTask()
        {
            var task = new Task { Id = nextId++ };
            tasks.Add(task);
            return task;
        }

        public void DeleteTask(int id)
        {
            tasks.RemoveAll(task => task.Id == id);
        }
    }
}
