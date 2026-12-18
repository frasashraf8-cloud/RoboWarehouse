# RoboWarehouse

A C++ Data Structures project that simulates a warehouse robot managing PICK and RESTOCK tasks using FIFO queues, inventory arrays, and execution history.

## Team Contributions

### Member 1: Eslam Kamel

**Status: Completed**

Implemented the FIFO Task Queue using a linked list:

- Defined the `Task` structure to store task information (ID, type, product, and quantity).
- Defined the `TaskNode` structure for linked-list implementation.
- Initialized the queue using `front` and `rear` pointers.
- Implemented `isEmpty()` to check whether the queue is empty.
- Implemented `enqueue()` to add tasks to the rear of the queue.
- Implemented `dequeue()` to remove tasks from the front while maintaining FIFO order.
- Implemented `displayPending()` to display all pending tasks.

### Member 2: Firas Ashraf

**Status: Completed**

Implemented task creation and input validation:

- Implemented `addTask()` to create new warehouse tasks.
- Added task type validation to accept only `PICK` or `RESTOCK`.
- Added product validation to accept only `A`, `B`, or `C`.
- Added quantity validation to ensure quantities are greater than zero.
- Implemented `isDuplicateID()` to prevent duplicate IDs among pending tasks.
- Integrated valid tasks with Member 1's `enqueue()` function.

### Member 3: Youssef Walid

**Status: Completed**

Implemented inventory management and task execution:

- Initialized the inventory array with starting quantities for products A, B, and C.
- Implemented `showInventory()` to display current stock levels.
- Implemented `executeNext()` to process the next task in FIFO order.
- Implemented PICK operations with inventory availability checks.
- Implemented RESTOCK operations to increase inventory.
- Handled failed PICK tasks when stock is insufficient, without changing inventory.
- Tested successful PICK, successful RESTOCK, and insufficient-stock scenarios.

### Member 4: Abdelrahman Mohamed

**Status: Completed**

Implemented the task execution history system:

- Defined the `Result` structure to store task IDs and execution statuses.
- Created a fixed-size array to store the five most recent execution results.
- Implemented `recordResult()` to save task execution results.
- Added functionality to remove the oldest result when the history reaches five records.
- Implemented `showRecent()` to display recent execution results.
- Integrated execution history with `executeNext()` to record both successful and failed tasks.

### Member 5: Ahmed Ali

**Status: Completed**

Implemented task searching and the main program menu:

- Implemented `searchTask()` to search for pending tasks using their task IDs.
- Displayed the task details when a matching ID is found.
- Displayed a message when the requested task ID does not exist in the pending queue.
- Implemented `runWarehouseMenu()` to provide the main interactive menu.
- Added menu options for adding tasks, displaying pending tasks, showing inventory, executing tasks, searching for tasks, displaying recent execution results, and exiting the program.
- Integrated the menu with the other team members' functions.

### Member 6

**Status: Pending**

Responsible for final integration, testing, memory management, and project documentation.
