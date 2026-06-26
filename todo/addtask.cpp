#include <iostream>
#include "addtask_header.h"


using namespace std;

void completeTask() {
    if (tasks.empty()) {
        cout << "No tasks to complete.\n";
        return;
    }

    viewTasks(); // show tasks

    int index;
    cout << "Enter task number to mark as completed: ";
    cin >> index;

    if (index < 1 || index > tasks.size()) {
        cout << "Invalid task number.\n";
        return;
    }

    Task &task = tasks[index - 1];
    if (task.completed) {
        cout << "Task is already marked as completed.\n";
    } else {
        task.completed = true;
        cout << "Task marked as completed!\n";
    }
}
