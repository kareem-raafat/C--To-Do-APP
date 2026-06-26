#include <iostream>
#include "addtask_header.h"

using namespace std ;

void editTask() {
    if (tasks.empty()) {
        cout << "No tasks to edit.\n";
        return;
    }

    int taskIndex;
    viewTasks();

    cout << "Enter the task number you want to edit: ";
    cin >> taskIndex;

    if (taskIndex < 1 || taskIndex > (int)tasks.size()) {
        cout << "Invalid task number.\n";
        return;
    }

    Task& task = tasks[taskIndex - 1];
    cin.ignore();

    cout << "Editing Task #" << taskIndex << "\n";

    cout << "Enter new task name (current: " << task.name << "): ";
    getline(cin, task.name);

    while (true) {
        cout << "Enter new due date (current: " << task.dueDate << "): ";
        string dateInput;
        getline(cin, dateInput);

        auto validDate = Valid_Date(dateInput);
        if (validDate) {
            task.dueDate = validDate.value();
            break;
        } else {
            cout << "Invalid date. Please enter a real calendar date in DD/MM/YYYY format.\n";
        }
    }

    int priority;
    while (true) {
        cout << "Enter priority (1 = High, 2 = Medium, 3 = Low): ";
        cin >> priority;

        if (priority >= 1 && priority <= 3) {
            task.priority = priority;
            break;
        } else {
            cout << "Invalid priority. Please enter a number between 1 and 3.\n";
        }
    }

    cout << "Task updated successfully!\n";
}
