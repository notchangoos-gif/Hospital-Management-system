# Project Report
## Hospital Patient Record Management System

### 1. Introduction
The Hospital Patient Record Management System is a menu-driven C program developed to manage basic patient information. It demonstrates how data structures can be used to store, search, arrange, and delete records.

### 2. Objectives
- Store patient information dynamically.
- Add and display patient records.
- Search for a patient using a unique ID.
- Sort records by Patient ID.
- Delete records and release allocated memory.

### 3. Data Stored
Each patient record contains:
- Patient ID
- Patient name
- Age
- Disease or reason for visit

### 4. Data Structure
The project uses a **singly linked list**. Each node stores one patient's details and a pointer to the next node. The `head` pointer stores the address of the first node.

### 5. Algorithms

**Add Patient**
1. Allocate memory for a new node using `malloc()`.
2. Read the patient ID.
3. Check whether the ID already exists.
4. Read the remaining patient details.
5. Set the new node's `next` pointer to `NULL`.
6. If the list is empty, make the new node the head; otherwise, traverse to the last node and attach it.

**Search Patient**
1. Start from the head node.
2. Compare each node's ID with the required ID.
3. If a match is found, display the record.
4. If the end is reached, report that the patient was not found.

**Sort Patients**
1. Start at the head node.
2. Compare the IDs of two adjacent nodes.
3. If the first ID is greater, swap their patient data.
4. Continue through the list.
5. Repeat passes until no swap takes place.

**Delete Patient**
1. Search for the required ID while keeping track of the previous node.
2. If the patient is not found, display a message.
3. If the first node is to be deleted, move the head to the next node.
4. Otherwise, connect the previous node to the next node.
5. Release the deleted node using `free()`.

### 6. DSA Concepts
- **Linked List:** Dynamic storage of patient records.
- **Linear Search:** Finding a record by checking nodes one by one.
- **Bubble Sort:** Sorting patient records by ID through adjacent comparisons.

### 7. Advantages
- Records can be added dynamically.
- The number of records is not fixed in advance.
- Searching, sorting, displaying, and deletion are demonstrated in one program.
- Deleted memory is released.

### 8. Limitations
- Records are stored only in RAM.
- Data is lost when the program exits.
- This is an educational demonstration, not a real hospital information system.

### 9. Conclusion
The project demonstrates the practical use of a singly linked list, linear searching, and Bubble Sort in C. It also provides practice with structures, pointers, dynamic memory allocation, functions, and menu-driven programming.
