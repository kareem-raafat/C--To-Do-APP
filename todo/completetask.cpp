#include <iostream>
#include "addtask_header.h"

using namespace std;

void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks to display.\n";
        return;
    }

    cout << "\n--- Your Tasks ---\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << "Task #" << i + 1 << ":\n";
        cout << "  Name: " << tasks[i].name << '\n';
        cout << "  Due Date: " << tasks[i].dueDate << '\n';
        cout << "  Priority: " << tasks[i].priority << '\n';
        cout << "  Completed: " << (tasks[i].completed ? "Yes" : "No") << "\n\n";
    }
}
