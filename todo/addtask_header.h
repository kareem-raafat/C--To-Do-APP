#ifndef ADDTASK_HEADER_H_INCLUDED
#define ADDTASK_HEADER_H_INCLUDED

#include <string>
#include <vector>
#include <optional>

struct Task {
    std::string name;
    std::string dueDate;
    int priority;
    bool completed = false;
};

extern std::vector<Task> tasks;

// Function declarations
void addTask();
void viewTasks();
void date();
void editTask();
void completeTask();
void deleteTask();
void sortTasks();
void saveTasks();
void loadTasks();

std::optional<std::string> Valid_Date(const std::string& inputDate);

#endif
