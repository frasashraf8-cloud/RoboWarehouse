#include <iostream>
#include <string>
using namespace std;

struct Task {
    int id;
    string type;
    char product;
    int quantity;
};

struct TaskNode {
    Task data;
    TaskNode* next;
};

struct Result {
    int taskID;
    string status;
};

Result results[5];
int resultCount = 0;

TaskNode* front = NULL;
TaskNode* rear = NULL;
int inventory[3] = { 10, 20, 15 };

// NEW UNDO FEATURE
bool canUndo = false;
int undoProductIndex = -1;
int undoPreviousStock = 0;
int undoTaskID = -1;

bool isEmpty() {
    return front == NULL;
}

void recordResult(int id, string status) {

    if (resultCount == 5) {

        for (int i = 0; i < 4; i++) {
            results[i] = results[i + 1];
        }

        resultCount = 4;
    }

    results[resultCount].taskID = id;
    results[resultCount].status = status;

    resultCount++;
}

void showRecent() {

    cout << "\n===== Recent Execution Results =====\n";

    for (int i = 0; i < resultCount; i++) {

        cout << "Task ID: " << results[i].taskID
            << " | Status: " << results[i].status
            << endl;
    }

    cout << "====================================\n";
}

void enqueue(Task newTask) {

    TaskNode* newNode = new TaskNode;

    newNode->data = newTask;
    newNode->next = NULL;

    if (isEmpty()) {
        front = newNode;
        rear = newNode;
    }
    else {
        rear->next = newNode;
        rear = newNode;
    }

    cout << "Task added successfully\n";
}

bool dequeue(Task& removedTask) {

    if (isEmpty()) {
        cout << "Queue is empty\n";
        return false;
    }

    TaskNode* temp = front;

    removedTask = temp->data;

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    delete temp;

    return true;
}

void displayPending() {

    if (isEmpty()) {
        cout << "No pending tasks\n";
        return;
    }

    TaskNode* current = front;

    cout << "\n===== Pending Tasks =====\n";

    cout << "ID\tType\tProduct\tQuantity\n";

    while (current != NULL) {

        cout << current->data.id << "\t"
            << current->data.type << "\t"
            << current->data.product << "\t"
            << current->data.quantity << endl;

        current = current->next;
    }

    cout << "=========================\n";
}

void searchTask() {

    if (isEmpty()) {
        cout << "\nNo pending tasks to search\n";
        return;
    }

    int searchID;

    cout << "\n===== Search Pending Task =====\n";
    cout << "Enter Task ID: ";
    cin >> searchID;

    TaskNode* current = front;

    while (current != NULL) {

        if (current->data.id == searchID) {

            cout << "\nTask found\n";
            cout << "Task ID: " << current->data.id << endl;
            cout << "Task Type: " << current->data.type << endl;
            cout << "Product: " << current->data.product << endl;
            cout << "Quantity: " << current->data.quantity << endl;

            return;
        }

        current = current->next;
    }

    cout << "\nTask not found in pending queue\n";
}

void showInventory() {

    cout << "\n===== Warehouse Inventory =====\n";

    cout << "Product A: " << inventory[0] << endl;
    cout << "Product B: " << inventory[1] << endl;
    cout << "Product C: " << inventory[2] << endl;

    cout << "===============================\n";
}

void executeNext() {

    if (isEmpty()) {
        cout << "\nNo pending tasks to execute\n";
        return;
    }

    Task currentTask;

    dequeue(currentTask);

    int index = currentTask.product - 'A';

    string status = "FAILED";

    // NEW UNDO FEATURE
    // Save inventory before executing the task
    int previousStock = inventory[index];

    // A new execution replaces the previous undo opportunity
    canUndo = false;

    cout << "\n===== Executing Task =====\n";
    cout << "Task ID: " << currentTask.id << endl;

    if (currentTask.type == "PICK") {

        if (inventory[index] >= currentTask.quantity) {

            inventory[index] -= currentTask.quantity;
            status = "SUCCESS";

            cout << "Task executed\n";
            cout << "Picked " << currentTask.quantity
                << " of product " << currentTask.product << "\n";
        }
        else {

            cout << "Task FAILED: Insufficient stock\n";
            cout << "Available: " << inventory[index] << endl;
            cout << "Requested: " << currentTask.quantity << endl;
        }
    }

    else if (currentTask.type == "RESTOCK") {

        inventory[index] += currentTask.quantity;

        status = "SUCCESS";

        cout << "Task executed successfully\n";
        cout << "Restocked " << currentTask.quantity
            << " of product " << currentTask.product << "\n";
    }

    // NEW UNDO FEATURE
    // Save the last successful operation
    if (status == "SUCCESS") {

        canUndo = true;
        undoProductIndex = index;
        undoPreviousStock = previousStock;
        undoTaskID = currentTask.id;
    }

    recordResult(currentTask.id, status);

    cout << "Execution Status: " << status << endl;

    cout << "==========================\n";
}

// NEW UNDO FEATURE
void undoLastOperation() {

    if (!canUndo) {

        cout << "\nNo successful operation available to undo\n";
        return;
    }

    inventory[undoProductIndex] = undoPreviousStock;

    cout << "\n===== Undo Operation =====\n";
    cout << "Task ID: " << undoTaskID << endl;
    cout << "Operation undone successfully\n";
    cout << "Inventory restored to previous state\n";
    cout << "==========================\n";

    canUndo = false;
}

bool isDuplicateID(int id) {

    TaskNode* current = front;

    while (current != NULL) {

        if (current->data.id == id) {
            return true;
        }

        current = current->next;
    }

    return false;
}

void addTask() {

    Task newTask;

    cout << "\n===== Add New Task =====\n";

    cout << "Enter Task ID: ";
    cin >> newTask.id;

    if (isDuplicateID(newTask.id)) {
        cout << "Error: Task ID already exists\n";
        return;
    }

    cout << "Enter Task Type (PICK/RESTOCK): ";
    cin >> newTask.type;

    if (newTask.type != "PICK" && newTask.type != "RESTOCK") {
        cout << "Invalid task type\n";
        return;
    }

    cout << "Enter Product (A/B/C): ";
    cin >> newTask.product;

    if (newTask.product != 'A' &&
        newTask.product != 'B' &&
        newTask.product != 'C') {

        cout << "Invalid product\n";
        return;
    }

    cout << "Enter Quantity: ";
    cin >> newTask.quantity;

    if (newTask.quantity <= 0) {
        cout << "Quantity must be greater than zero\n";
        return;
    }

    enqueue(newTask);
}

void runWarehouseMenu() {

    int choice;

    do {

        cout << "\n===== Warehouse Management System =====\n";
        cout << "1. Add Task\n";
        cout << "2. Show Pending Tasks\n";
        cout << "3. Show Inventory\n";
        cout << "4. Execute Next Task\n";
        cout << "5. Search Pending Task\n";
        cout << "6. Show Recent Execution Results\n";
        cout << "7. Undo Last Operation\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            addTask();
            break;

        case 2:
            displayPending();
            break;

        case 3:
            showInventory();
            break;

        case 4:
            executeNext();
            break;

        case 5:
            searchTask();
            break;

        case 6:
            showRecent();
            break;

        case 7:
            undoLastOperation();
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}

int main() {

    runWarehouseMenu();

    return 0;
}