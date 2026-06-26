#include <iostream>
#include "addtask_header.h" 

using namespace std;

void deleteTask(){

if (tasks.empty()) {
        cout << "Tasklist is empty.\n";
        return;
    }

    viewTasks();

    int index;
    cout << "Enter task number to delete: ";
    cin >> index;

     if (index < 1 || index > tasks.size()) {
        cout << "Invalid task number.\n";
        return;
    }

    string deletedName = tasks[index - 1].name;
    tasks.erase(tasks.begin() + (index - 1));
    cout << "Task \"" << deletedName << "\" deleted successfully!\n";

}
