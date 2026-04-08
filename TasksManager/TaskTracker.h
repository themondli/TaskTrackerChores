#pragma once

#include <iostream>
#include <map>
#include <memory>
#include "Task.h"

using namespace std;
class TaskTracker
{
private:

    map<int, shared_ptr<Task>> tasks;//  holds TaskID and tasks shared pointer

public:

    void addTask(const shared_ptr<Task>& task)
    {
        tasks.insert(make_pair(task->id, task)); //
    }

    void markTasksAsCompleted(int id)
    {       
       // auto it = tasks.find(id);
        for (auto i : tasks)
            if (i.first == id)
            {   
                i.second->completed = true;
                cout << "The tasks in ID: " << (i.second->id) << ", is completed.";
                    // << task->title << ", " << task->description;
                break;
            }
    }
        /*ostream& operator<<(ostream& os, const Task& task)
         {
            os << "ID: " << task->id << " Title: " << task->title << " Description: "
               << task->description << " Completed: " << task.id->completed;
            return os;
        }*/

    void displayAllTasks () const
    {
        for (const auto& i : tasks)
        {
            cout << "ID: " << i.first << "; and the tasks; "
                << i.second->title << ", " << i.second->description;
        }
    }

    void displayIncompleteTasks() const
    {
        for (const auto& i : tasks)
        {
            if (!i.second->completed)
            {   
                i.second->completed = true;
                cout << "ID: " << i.first << "; and the tasks; "
                    << i.second->title << ", " << i.second->description;
            }
        }
    }

};

