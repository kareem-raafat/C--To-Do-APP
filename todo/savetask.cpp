#include <iostream>
#include <fstream>
#include "addtask_header.h"

using namespace std;

void saveTasks() {
    ofstream outFile("tasks.txt");

    if (!outFile) {
        cout << "Error opening file for saving.\n";
        return;
    }

    for (size_t i = 0; i < tasks.size(); ++i) {
        const Task& task = tasks[i];

        outFile << "Task #" << (i + 1) << '\n';
        outFile << "Name: " << task.name << '\n';
        outFile << "Due Date: " << task.dueDate << '\n';

        // Priority as label
        string priorityStr;
        switch (task.priority) {
            case 1: priorityStr = "High"; break;
            case 2: priorityStr = "Medium"; break;
            case 3: priorityStr = "Low"; break;
            default: priorityStr = "Unknown"; break;
        }
        outFile << "Priority: " << priorityStr << '\n';

        // Completion status
        outFile << "Completed: " << (task.completed ? "Yes" : "No") << "\n\n";
    }

    outFile.close();
    cout << "Detailed tasks saved to tasks.txt.\n";
}
