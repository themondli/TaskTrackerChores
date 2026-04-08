#pragma once

#include <iostream>
#include <cstring>
#include <string>
#include "TaskTracker.h"

using namespace std;
class Task
{
private:
	int id;
	string title;
	string description;
	bool completed;
public:

	Task(int id, string title, string description): id(id), title(title),
		description(description) 
	{
		this->completed = false;
	}

	friend class TaskTracker;
	friend ostream& operator<<(ostream& os, const Task& task)
	{
		os << "ID: " << task.id << " Title: " << task.title << " Description: "
			<< task.description << endl;
		return os;
	}

};

