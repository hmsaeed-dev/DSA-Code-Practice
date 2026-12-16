/* A restaurant receives customer orders in the order they arrive. To maintain fairness, all incoming orders are first placed in a Queue (FIFO). However, due to kitchen constraints and preparation workflow, the chef prepares dishes in reverse order of arrival, which is managed using a Stack (LIFO).

The restaurant’s order management system uses:
• A Queue to store incoming customer orders
• A Stack to manage the preparation of dishes
Design a system using a Queue for taking orders and a Stack for preparing them.

a) Implement the following operations:

• placeOrder() – Add a new customer order to the queue (Enqueue)
• transferOrders() – Transfer all orders from the queue to the stack
• prepareOrder() – Remove and process the top order from the stack (Pop)
• displayQueue() – Display the current list of orders waiting in the queue
• displayPreparationOrder() – Display the order in which dishes will be prepared
• isQueueEmpty() – Check whether there are no pending orders
• isStackEmpty() – Check whether there are no orders left to prepare

*/
