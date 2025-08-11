#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    int id;
    string title;
    string description;
};

vector<Task> tasks;
int nextId = 1;

void createTask() {
    Task t;
    t.id = nextId++;
    cin.ignore();
    cout << "Enter task title: ";
    getline(cin, t.title);
    cout << "Enter task description: ";
    getline(cin, t.description);
    tasks.push_back(t);
    cout << "✅ Task created successfully!\n";
}

void readTasks() {
    if (tasks.empty()) {
        cout << "📂 No tasks available.\n";
        return;
    }
    cout << "\n--- All Tasks ---\n";
    for (const auto &t : tasks) {
        cout << "ID: " << t.id << "\nTitle: " << t.title
             << "\nDescription: " << t.description << "\n\n";
    }
}

void updateTask() {
    int id;
    cout << "Enter task ID to update: ";
    cin >> id;
    cin.ignore();
    for (auto &t : tasks) {
        if (t.id == id) {
            cout << "Enter new title: ";
            getline(cin, t.title);
            cout << "Enter new description: ";
            getline(cin, t.description);
            cout << "✅ Task updated successfully!\n";
            return;
        }
    }
    cout << "❌ Task not found.\n";
}

void deleteTask() {
    int id;
    cout << "Enter task ID to delete: ";
    cin >> id;
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->id == id) {
            tasks.erase(it);
            cout << "✅ Task deleted successfully!\n";
            return;
        }
    }
    cout << "❌ Task not found.\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- Task Manager ---\n";
        cout << "1. Create Task\n2. View Tasks\n3. Update Task\n4. Delete Task\n5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: createTask(); break;
            case 2: readTasks(); break;
            case 3: updateTask(); break;
            case 4: deleteTask(); break;
            case 5: cout << "🚪 Exiting program...\n"; break;
            default: cout << "❌ Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}
