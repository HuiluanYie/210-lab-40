// COMSC-210 | Lab 40 | Huiluan Yie
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

const int W1 = 10, W2 = 30;

struct Task {
    int id;
    string name;
    int minutes;
};

// Function prototypes
void display(const vector<Task> &);
void add_task(vector<Task> &);

int main() {
    // Variable declaration
    int choice;
    vector<Task> tasks;
    Task t;
    
    // File input
    ifstream fin("tasks.txt");
    if (!fin) {
        cout << "Failed to file\n";
        return -1;
    }

    while (fin >> t.id)
    {
        fin >> t.name;
        fin >> t.minutes;
        tasks.push_back(t);
    }
    
    fin.close();

    // menu
    cout << "\n========== TASK MANAGER ==========\n";
    cout << "[1] View all tasks\n";
    cout << "[2] Add a task\n";
    cout << "[3] Search for a task by ID\n";
    cout << "[4] Complete the next task\n";
    cout << "[5] Reopen the most recently completed task\n";
    cout << "[6] Calculate remaining time\n";
    cout << "[7] Exit\n";
    cout << "Choice --> ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        display(tasks);
        break;

    case 2:
        add_task(tasks);
        break;
    
    case 3:
        /* code */
        break;

    case 4:
        /* code */
        break;

    case 5:
        /* code */
        break;
    
    case 6:
        /* code */
        break;

    case 7:
        cout << "Exiting.\n";
        break;
    
    default:
        cout << "Invalid choice.\n";
        break;
    }


    return 0;
}

// Function definitions
void display(const vector<Task> & tasks) {
    // display_tasks() displays every task in the vector
    // arguments: the vector of tasks
    // returns: none
    cout << endl;
    cout << left << setw(W1) << "ID" << setw(W2) << "Task" << "Minutes\n";

    cout << "--------------------------------------------------\n";

    for (Task task : tasks) {
        cout << setw(W1) << task.id << setw(W2) << task.name << task.minutes << endl;
    }
}

void add_task(vector<Task> & tasks) {

}
