#include <iostream>
#include <fstream>
#include <sstream>
#include <algorithm>
#include "addtask_header.h"

using namespace std;

void loadTasks() {
    ifstream inFile("tasks.txt");

    if (!inFile) {
        cout << "No saved tasks found.\n";
        return;
    }

    tasks.clear();

    string line;
    Task task;
    bool hasName = false, hasDate = false, hasPriority = false, hasCompleted = false;

    while (getline(inFile, line)) {
        if (line.rfind("Task #", 0) == 0) {


            if (hasName && hasDate && hasPriority && hasCompleted) {
                tasks.push_back(task);
            }

            // reset for new task
            task = Task();
            hasName = hasDate = hasPriority = hasCompleted = false;
        }
        else if (line.rfind("Name:", 0) == 0) {
            task.name = line.substr(6);
            hasName = true;
        }
         else if (line.rfind("Due Date:", 0) == 0) {
            task.dueDate = line.substr(10);
            hasDate = true;
        }
         else if (line.rfind("Priority:", 0) == 0) {
            string pr = line.substr(10);
            transform(pr.begin(), pr.end(), pr.begin(), ::tolower);
            if (pr == "high") task.priority = 1;
            else if (pr == "medium") task.priority = 2;
            else if (pr == "low") task.priority = 3;
            else task.priority = 0;
            hasPriority = task.priority != 0;
        }
        else if (line.rfind("Completed:", 0) == 0) {
            string comp = line.substr(11);
            transform(comp.begin(), comp.end(), comp.begin(), ::tolower);
            task.completed = (comp == "yes");
            hasCompleted = true;
        }
    }


    if (hasName && hasDate && hasPriority && hasCompleted) {
        tasks.push_back(task);
    }

    inFile.close();
    cout << "Tasks loaded from tasks.txt (" << tasks.size() << " valid tasks).\n";
}
