#include<iostream>
#include<vector>
#include<string>
using namespace std;
void adding_tasks(vector<string>& tasks, vector<string>& tasks_situation, vector<string>& tasks_importance, int& number_of_tasks)
{
	string new_task, new_task_situation, new_task_importance;
	int number_of_new_tasks;
	cout << "enter the number of tasks you want to add\n";
	cin >> number_of_new_tasks;
	cin.ignore();
	cout << "===================================================================\n";
	for (int i = 0; i < number_of_new_tasks; i++)
	{
		cout << "task[" << i + 1 << "]\n";
		cout << "please enter the task definition\n";
		getline(cin, new_task);
		tasks.push_back(new_task);

		cout << "please enter the task situation\n";
		cout << "| none | in progress | done |\n";
		getline(cin, new_task_situation);
		tasks_situation.push_back(new_task_situation);

		cout << "please enter the task importance\n";
		cout << "| normal | important | urgent |\n";
		getline(cin, new_task_importance);
		tasks_importance.push_back(new_task_importance);
		number_of_tasks++;
		if (i<number_of_new_tasks-1)
		{
		cout << "===================================================================\n\n";
		}
	}
	cout << "===================================================================\n\n";
}
void show_tasks_one_characteristics(vector<string> tasks, vector<string> tasks_situation, vector<string> tasks_importance,string characteristics, int number_of_tasks)
{
	int search_count = 1;
	cout << "===================================================================\n";
	for (size_t i = 0; i < number_of_tasks; i++)
	{
		if (tasks_situation[i] == characteristics)
		{
			cout << "task[ " << search_count << " ]\n";
			cout << "task definition : " << tasks[i] << endl;
			cout << "task situation : " << tasks_situation[i] << endl;
			cout << "task importance : " << tasks_importance[i] << endl;
			search_count++;
		}
		if (tasks_importance[i] == characteristics)
		{
			cout << "task[ " << search_count << " ]\n";
			cout << "task definition : " << tasks[i] << endl;
			cout << "task situation : " << tasks_situation[i] << endl;
			cout << "task importance : " << tasks_importance[i] << endl;
			search_count++;
		}
	}	
	if (search_count == 1)
	{
		cout << "there is no tasks with your specification\n";
	}
	cout << "===================================================================\n";
}
void show_tasks_two_characteristics(vector<string> tasks, vector<string> tasks_situation, vector<string> tasks_importance, string first_characteristics, string second_characteristics, int number_of_tasks)
{
	int search_count = 1;
	cout << "===================================================================\n";
	for (size_t i = 0; i < number_of_tasks; i++)
	{
		bool found_first_characteristics=false, found_second_characteristics=false;
		if (tasks_situation[i] == first_characteristics)
		{
			found_first_characteristics = true;
		}
		if (tasks_importance[i] == first_characteristics)
		{
			found_first_characteristics = true;
		}
		if (tasks_situation[i] == second_characteristics)
		{
			found_second_characteristics = true;
		}
		if (tasks_importance[i] == second_characteristics)
		{
			found_second_characteristics = true;
		}
		if (found_second_characteristics&& found_first_characteristics)
		{
			cout << "task[ " << search_count << " ]\n";
			cout << "task definition : " << tasks[i] << endl;
			cout << "task situation : " << tasks_situation[i] << endl;
			cout << "task importance : " << tasks_importance[i] << endl;
			search_count++;
		}
	}
	if (search_count==1)
	{
		cout << "there is no tasks with your specifications\n";
	}
	cout << "===================================================================\n";
}
void show_tasks_except(vector<string> tasks, vector<string> tasks_situation, vector<string> tasks_importance, string exception, int number_of_tasks)
{
	int search_count = 1;
	cout << "\n===================================================================\n\n";
	for (size_t i = 0; i < number_of_tasks; i++)
	{
		if (tasks_situation[i] == exception)
		{
			continue;
		}
		if (tasks_importance[i] == exception)
		{
			continue;
		}
		cout << "task[ " << search_count << " ]\n";
		cout << "task definition : " << tasks[i] << endl;
		cout << "task situation : " << tasks_situation[i] << endl;
		cout << "task importance : " << tasks_importance[i] << endl;
		search_count++;
	}
	cout << "\n===================================================================\n\n";
}
void show_tasks(vector<string> tasks, vector<string> tasks_situation, vector<string> tasks_importance, int number_of_tasks)
{
	char choice_type;
	cout << "what tasks you want to show ? #1 all , #2 tasks with specific type , #3 tasks with two specific type , #4 all except a catagory \n";
	cin >> choice_type;
	cin.ignore();
	switch (choice_type)
	{
	case '1':
	{
		cout << "\n===================================================================\n\n";
		for (int i = 0; i < number_of_tasks; i++)
		{
			int search_count = 1;
			cout << "task[ " << i + 1 << " ]\n";
			cout << "task definition : " << tasks[i] << endl;
			cout << "task situation : " << tasks_situation[i] << endl;
			cout << "task importance : " << tasks_importance[i] << endl;
			search_count++;
			if (i<number_of_tasks-1)
			{
				cout << "\n===================================================================\n\n";
			}
		}
		cout << "\n===================================================================\n\n";
		cout << "\n\n";
		break;
	}
	case '2': 
	{
		string charactersitics;
		cout << "enter the characterstics of the tasks you want to see\n\n";
		cout << "| none | in progress | done |\n";
		cout << "| normal | important | urgent |\n";
		getline(cin, charactersitics);
		show_tasks_one_characteristics(tasks, tasks_situation, tasks_importance, charactersitics, number_of_tasks);
		cout << "\n\n";
		break;
	}
	case '3': 
	{
		string first_charactersitics, second_charactersitics;
		cout << "enter the first characterstics of the tasks you want to see\n\n";
		cout << "| none | in progress | done |\n";
		cout << "| normal | important | urgent |\n";
		getline(cin, first_charactersitics);
		cout << "enter the second characterstics of the tasks you want to see\n\n";
		getline(cin, second_charactersitics);
		show_tasks_two_characteristics(tasks, tasks_situation, tasks_importance, first_charactersitics, second_charactersitics, number_of_tasks);
		cout << "\n\n";
		break;
	}
	case '4':
	{
		string exception;
		cout << "enter the characterstics of the tasks you don't want to see\n\n";
		cout << "| none | in progress | done |\n";
		cout << "| normal | important | urgent |\n";
		getline(cin, exception);
		show_tasks_except(tasks, tasks_situation, tasks_importance, exception, number_of_tasks);
		cout << "\n\n";
		break;
	}
	default:
	{
		cout << "error , you choosed an option that doesn't exist\n\n";
	}
	}
}
void change_task_situation(vector<string> tasks, vector<string>& tasks_situation, vector<string> tasks_importance, int number_of_tasks)
{
	int task_choice, search_count = 1;
	cout << "choose the index of task you have started ot finished\n\n";
	cout << "===================================================================\n";
	for (int i = 0; i < number_of_tasks; i++)
	{
		if (tasks_situation[i] == "done")
		{
			continue;
		}
		cout << "task[ " << search_count << " ]\n";
		cout << "task index[ " << i << " ]\n";
		cout << "task definition : " << tasks[i] << endl;
		cout << "task situation : " << tasks_situation[i] << endl;
		cout << "task importance : " << tasks_importance[i] << endl;
		search_count++;
	}
	if (search_count == 1)
	{
		cout << "there are no tasks left to do\n";
		cout << "===================================================================\n";
	}
	else
	{
	cout << "===================================================================\n";
		cin >> task_choice;
		cin.ignore();
		if (tasks_situation[task_choice] == "none")
		{
			tasks_situation[task_choice] = "in progress";
		}
		else if (tasks_situation[task_choice] == "in progress")
		{
			tasks_situation[task_choice] = "done";
		}
	}
}
void change_task_importance(vector<string> tasks, vector<string> tasks_situation, vector<string> &tasks_importance, int number_of_tasks)
{
	string task_changing_importance;
	int task_choice, search_count = 1;
	cout << "choose the task you have want to change it's importance\n\n";
	cout << "===================================================================\n";
	for (int i = 0; i < number_of_tasks; i++)
	{
		cout << "task[ " << search_count << " ]\n";
		cout << "task definition : " << tasks[i] << endl;
		cout << "task situation : " << tasks_situation[i] << endl;
		cout << "task importance : " << tasks_importance[i] << endl;
		search_count++;
		if (i<number_of_tasks-1)
		{
			cout << "===================================================================\n";
		}
	}
	cout << "===================================================================\n";
	cout << "\n\n";
	cin >> task_choice;
	cout << "choose the new importance\n\n";
	cin >> task_changing_importance;
	tasks_importance[task_choice-1] = task_changing_importance;
}
void show_tasks_stats(vector<string> tasks, vector<string> tasks_situation, vector<string>& tasks_importance, int number_of_tasks)
{
	float number_of_tasks_fl = float(number_of_tasks);
	float tasks_none=0;
	float tasks_in_progress = 0;
	float tasks_done = 0;
	float tasks_normal = 0;
	float tasks_important = 0;
	float tasks_urgent = 0;
	for (int i = 0; i < number_of_tasks; i++)
	{
		if (tasks_situation[i] == "none")
		{
			tasks_none++;
		}
		if (tasks_situation[i] == "in progress")
		{
			tasks_in_progress++;
		}
		if (tasks_situation[i] == "done")
		{
			tasks_done++;
		}
		if (tasks_importance[i] == "normal")
		{
			tasks_normal++;
		}
		if (tasks_importance[i] == "important")
		{
			tasks_important++;
		}
		if (tasks_importance[i] == "urgent")
		{
			tasks_urgent++;
		}
	}
	cout << "==================================================================================\n";
	cout << "tasks that you didn't start :         " << tasks_none << " / " << number_of_tasks << " and it's percentage is " << (tasks_none / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << "tasks that you have started :         " << tasks_in_progress << " / " << number_of_tasks << " and it's percentage is " << (tasks_in_progress / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << "tasks that you have finished start :  " << tasks_done << " / " << number_of_tasks << " and it's percentage is " << (tasks_done / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << "tasks that you can do it last :       " << tasks_normal << " / " << number_of_tasks << " and it's percentage is " << (tasks_normal / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << "tasks that you can do it later :      " << tasks_important << " / " << number_of_tasks << " and it's percentage is " << (tasks_important / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << "tasks that you should have do it now: " << tasks_urgent << " / " << number_of_tasks << " and it's percentage is " << (tasks_urgent / number_of_tasks_fl) * 100 << "%" << endl;
	cout << "==================================================================================\n";
	cout << endl;
}
int main()
{
	int tasks_count = 0, tasks_done_count = 0, percentage;
	vector<string> tasks = { "mastering c++ language","revising for exam","learning programming basics" };
	vector<string> tasks_situation = { "none","in progress","done" };
	vector<string> tasks_importance = { "important", "urgent","normal"};
	int number_of_tasks = 3;
	char choice;
	bool quit = false;
	cout << "\t\t\t\t\t   ==================================\n\n";
	cout << "\t\t\t\t\t            T O  D O  L I S T\n\n";
	cout << "\t\t\t\t\t   ==================================\n\n";
	while (true)
	{
		cout << "choose what you want : \n";
		cout << "=================================\n";
		cout << "#1 adding tasks\n";
		cout << "=================================\n";		
		cout << "#2 showing tasks\n"; 
		cout << "=================================\n";
		cout << "#3 editing task situation\n";
		cout << "=================================\n";
		cout << "#4 editing task importance\n";
		cout << "=================================\n";
		cout << "#5 show tasks stats\n";
		cout << "=================================\n";
		cout << "#n to leave the program\n";
		cout << "=================================\n";
		cin >> choice;
		switch (choice)
		{
		case '1':
		{
			cout << "*************************************************\n";
			cout << "ADDING TASKS\n";
			cout << "*************************************************\n";
			adding_tasks(tasks, tasks_situation, tasks_importance, number_of_tasks);
			break;
		}
		case '2':
		{
			show_tasks(tasks, tasks_situation, tasks_importance, number_of_tasks);
			break;
		}
		case '3':
		{
			change_task_situation(tasks, tasks_situation, tasks_importance, number_of_tasks);
			break;
		}
		case '4':
		{
			change_task_importance(tasks, tasks_situation, tasks_importance, number_of_tasks);
			break;
		}
		case '5':
		{
			show_tasks_stats(tasks, tasks_situation, tasks_importance, number_of_tasks);
			break;
		}
		case 'n':
		{
			quit = true;
		}
		case 'N':
		{
			quit = true;
			break;
		}
		default:
		{
			cout << "error ,please try again\n";
			break;
		}
		}
		if (quit)
		{
			break;
		}
	}
	return 0;
}