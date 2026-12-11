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

TaskNode* front = NULL;
TaskNode* rear = NULL;


bool isEmpty() {
    return front == NULL;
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

    cout << "Task added successfully!\n";
}


bool dequeue(Task& removedTask) {

    if (isEmpty()) {
        cout << "Queue is empty!\n";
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
        cout << "No pending tasks.\n";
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

int main() {

    return 0;
}
