
#include <iostream>
#include <memory>
#include <cstring>
#include "Task.h"
#include "TaskTracker.h"

using namespace std;

int main()
{	
	TaskTracker tasktracker;
	const shared_ptr<Task>one = make_shared<Task>(19118, "Cut grass", "Get the lawn");
	const shared_ptr<Task>two = make_shared<Task>(19119, "Read Novel", "The Death Of The Grass Novel");
	const shared_ptr<Task>three = make_shared<Task>(19120, "Study", "Study Life Sciences Topic On The Lifecycle Of Grass!");

	tasktracker.addTask(one);
	tasktracker.addTask(two);
	tasktracker.addTask(three);

	tasktracker.displayAllTasks();
	tasktracker.markTasksAsCompleted(19118);
	tasktracker.displayIncompleteTasks();

	return 0;
}