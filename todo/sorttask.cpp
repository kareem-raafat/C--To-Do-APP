#include <iostream>
#include <algorithm>
#include "addtask_header.h"

using namespace std;

// Custom comparison functions for sorting tasks

bool compareByDueDate(const Task& t1, const Task& t2) {
    return t1.dueDate < t2.dueDate;
}

bool compareByName(const Task& t1, const Task& t2) {
    return t1.name < t2.name;
}

bool compareByPriority(const Task& t1, const Task& t2) {
    return t1.priority < t2.priority;
}

void sortTasks() {
    int criterion;

    cout << "\nChoose sorting criterion:\n"
         << "1. Sort by Due Date\n"
         << "2. Sort Alphabetically by Name\n"
         << "3. Sort by Priority\n"
         << "Choose an option: ";
    cin >> criterion;

    // Sort based on user's choice
    switch (criterion) {
        case 1:
            stable_sort(tasks.begin(), tasks.end(), compareByDueDate);
            cout << "Tasks sorted by Due Date.\n";
            break;
        case 2:
            stable_sort(tasks.begin(), tasks.end(), compareByName);
            cout << "Tasks sorted alphabetically by Name.\n";
            break;
        case 3:
            stable_sort(tasks.begin(), tasks.end(), compareByPriority);
            cout << "Tasks sorted by Priority.\n";
            break;
        default:
            cout << "Invalid choice. No sorting performed.\n";
            break;
    }
}
