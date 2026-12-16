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

### Member 3

**Status: Completed**

Implemented inventory management and task execution:

- Initialized the inventory array with starting quantities for products A, B, and C.
- Implemented `showInventory()` to display current stock levels.
- Implemented `executeNext()` to process the next task in FIFO order.
- Implemented PICK operations with inventory availability checks.
- Implemented RESTOCK operations to increase inventory.
- Handled failed PICK tasks when stock is insufficient, without changing inventory.
- Tested successful PICK, successful RESTOCK, and insufficient-stock scenarios.
