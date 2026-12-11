# RoboWarehouse

A C++ Data Structures project that simulates a warehouse robot managing PICK and RESTOCK tasks using FIFO queues, inventory arrays, and execution history.

## Team Contributions

### Member 1: Eslam Kamel

**Status: Completed**

Implemented the FIFO Task Queue, including:

- Defined the `Task` structure to store task information (ID, type, product, and quantity).
- Defined the `TaskNode` structure for the linked-list implementation.
- Initialized the queue using `front` and `rear` pointers.
- Implemented `isEmpty()` to check whether the queue is empty.
- Implemented `enqueue()` to add new tasks to the rear of the queue.
- Implemented `dequeue()` to remove tasks from the front of the queue while maintaining FIFO order.
- Implemented `displayPending()` to display all pending tasks.

