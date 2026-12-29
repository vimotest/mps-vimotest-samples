package de.vimotest.examples.taskview.viewmodel;

import de.vimotest.examples.taskview.logic.Task;
import de.vimotest.examples.taskview.logic.TaskManager;
import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Test;

import java.util.List;
import java.util.stream.Collectors;

import static org.junit.jupiter.api.Assertions.assertEquals;

public class TaskListViewModelImplTest {
    private TaskManager taskManager;
    private TaskListViewModelImpl viewModel;

    @BeforeEach
    public void setUp() {
        taskManager = new TaskManager();
        taskManager.addTask("A", "", "low");
        taskManager.addTask("B", "", "low");
        viewModel = new TaskListViewModelImpl(taskManager);
        viewModel.loadViewModel();
    }

    @Test
    public void addingAfterDeletingSelectsTheNewTask() {
        viewModel.deleteTaskButtonClicked();
        viewModel.addNewTaskButtonClicked();

        assertEquals("2", viewModel.getTasksTableSelectedRow());
    }

    @Test
    public void deletingRemovesTheTaskFromTheTaskManager() {
        viewModel.deleteTaskButtonClicked();

        List<String> names = taskManager.getTasks().stream().map(Task::getName).collect(Collectors.toList());
        assertEquals(List.of("B"), names);
    }
}
