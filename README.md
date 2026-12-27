# RoboWarehouse

## Data Structures and Algorithms Project

RoboWarehouse is a C++ console application that simulates a warehouse robot responsible for managing inventory and processing warehouse tasks. It uses a FIFO queue to organize tasks and an inventory array to track product quantities.

## 1. Team Members

| Member | Name | Contribution |
|---|---|---|
| 1 | Eslam Kamel | Implemented the FIFO linked-list task queue and its operations. |
| 2 | Firas Ashraf | Implemented task creation, input validation, duplicate ID checking, and queue integration. |
| 3 | Youssef Walid | Implemented inventory management and task execution. |
| 4 | Abdelrahman Mohamed | Implemented execution result recording and the five-entry history array. |
| 5 | Ahmed Ali | Implemented pending-task searching and the main menu. |
| 6 | Mostafa Ahmed | Implemented the Undo Last Operation feature, final integration, testing, memory management, documentation, screenshots, and final submission preparation. |

*Student IDs: Add each member's ID before submission.*

## 2. Data Structures Used

The project uses three main data structures:

- **Linked List Queue:** Stores pending tasks and processes them using the First-In, First-Out (FIFO) principle.
- **Inventory Array:** Stores the available quantities of products A, B, and C.
- **Execution History Array:** Stores the five most recent task execution results.

## 3. Task Types

The system supports two types of operations:

- **PICK:** Removes a specified quantity of a product from the inventory if enough stock is available.
- **RESTOCK:** Adds a specified quantity of a product to the inventory.

If a PICK task requests more than the available quantity, the operation fails and the inventory remains unchanged.

## 4. Menu Commands

The program provides the following menu options:

| Option | Command | Description |
|---|---|---|
| 1 | Add Task | Adds a new PICK or RESTOCK task to the queue. |
| 2 | Show Pending Tasks | Displays all tasks waiting for execution. |
| 3 | Show Inventory | Displays the current quantities of products A, B, and C. |
| 4 | Execute Next Task | Executes and removes the first task in the queue. |
| 5 | Search Pending Task | Searches for a pending task using its ID. |
| 6 | Show Recent Execution Results | Displays the five most recent execution results. |
| 7 | Undo Last Operation | Restores the inventory to its previous state before the last successful operation. |
| 0 | Exit | Closes the program. |

## 5. How to Compile and Run

### Requirements
- A C++ compiler such as GCC or MinGW.
- A terminal or IDE that supports standard C++.

### Using GCC (Windows, Linux, or macOS)

1. Open a terminal in the project directory.
2. Compile the source file:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o RoboWarehouse
```

3. Run the program:

**Windows:**
```bash
RoboWarehouse.exe
```

**Linux / macOS:**
```bash
./RoboWarehouse
```

If the project contains multiple `.cpp` files, compile all of them together:

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o RoboWarehouse
```

## 6. Sample Run

The following example demonstrates adding and executing tasks.

```text
===== RoboWarehouse Menu =====
1. Add Task
2. Show Pending Tasks
3. Show Inventory
4. Execute Next Task
5. Search Pending Task
6. Show Recent Execution Results
7. Undo Last Operation
0. Exit

Enter choice: 3

===== Current Inventory =====
Product A: 10
Product B: 20
Product C: 15

Enter choice: 1

Enter Task ID: 101
Enter Task Type (PICK/RESTOCK): PICK
Enter Product (A/B/C): A
Enter Quantity: 5

Task added successfully!

Enter choice: 4

===== Executing Task =====
Task ID: 101
Operation: PICK
Product: A
Quantity: 5
Status: SUCCESS

Enter choice: 3

===== Current Inventory =====
Product A: 5
Product B: 20
Product C: 15

Enter choice: 7

===== Undo Operation =====
Task ID: 101
Operation undone successfully
Inventory restored to previous state

Enter choice: 3

===== Current Inventory =====
Product A: 10
Product B: 20
Product C: 15
```

*Note: This is an illustrative sample of the expected program interaction. Actual console formatting may differ.*

## 7. Undo Feature

The Undo feature allows the user to reverse the inventory changes made by the last successful task.

Before executing a task, the program saves the previous inventory quantity. If the operation succeeds, the saved information can be used to restore the inventory.

The feature supports one undo operation at a time. It does not reinsert the task into the pending queue or remove its execution record from history.

## 8. Input Validation and Error Handling

The program validates task information before adding it to the queue.

- Accepts only PICK and RESTOCK operations.
- Accepts only products A, B, and C.
- Rejects quantities that are zero or negative.
- Prevents duplicate IDs among currently pending tasks.
- Prevents PICK operations when inventory is insufficient.

## 9. Project Conclusion

RoboWarehouse demonstrates the practical use of data structures and algorithms in a warehouse-management simulation. By combining a linked-list queue, arrays, task validation, execution history, and an Undo feature, the project provides an organized way to manage warehouse operations using C++.

The project helped the team understand how different data structures can work together to solve practical problems.

