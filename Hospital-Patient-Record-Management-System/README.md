# Hospital Patient Record Management System

A beginner-friendly, menu-driven Data Structures and Algorithms project written in **C**.

## Student Details

- **Student:** Gourav Soni
- **RTU Roll Number:** 25EACCS108
- **College:** Arya College of Engineering, Jaipur
- **Branch:** CSE
- **Subject:** Data Structures and Algorithms
- **Assigned project:** Hospital Patient Record Management System
- **Language:** C

## Project Features

1. Add a patient record.
2. Display all patient records.
3. Search for a patient by Patient ID.
4. Sort patient records by Patient ID (ascending).
5. Delete a patient record.
6. Release allocated memory when exiting.

Each record contains a patient ID, name, age, and disease/reason for visit.

## DSA Concepts Used

### 1. Singly Linked List

A linked list stores patient records as nodes. Each node contains patient information and a pointer to the next node.

- `head` points to the first node.
- `next` connects one node to the next node.
- `malloc()` creates a node dynamically.
- `free()` releases memory when a record is deleted or the program exits.

### 2. Searching (Linear Search)

The program checks each node one by one until it finds the requested Patient ID or reaches the end of the list.

### 3. Sorting (Bubble Sort)

The program compares the IDs of adjacent nodes. If they are in the wrong order, it swaps the patient data. It repeats passes until no swap is needed.

## Project Structure

```text
Hospital-Patient-Record-Management-System/
├── main.c
├── README.md
├── PROJECT_REPORT.md
└── .gitignore
```

## Requirements

- A C compiler such as GCC.
- Windows, Linux, or macOS.
- VS Code is optional.

## How to Compile and Run

### Windows (GCC / MinGW)

Open a terminal in this project folder:

```bash
gcc main.c -o hospital
.\hospital.exe
```

### Linux / macOS

```bash
gcc main.c -o hospital
./hospital
```

## Example Run

```text
===============================================
     HOSPITAL PATIENT RECORD MANAGEMENT
===============================================
1. Add Patient
2. Display All Patients
3. Search Patient by ID
4. Sort Patients by ID
5. Delete Patient
6. Exit
-----------------------------------------------
Enter your choice: 1

Enter patient ID: 103
Enter patient name: Aman Sharma
Enter patient age: 21
Enter disease / reason for visit: Fever

Patient record added successfully.
```

Add more records to try searching, sorting, and deleting.

## Important Note

This is an educational console application. Patient records are stored in RAM using a linked list and are **not saved permanently**. All records are cleared when the program exits.

## Time Complexity

Let `n` be the number of patient records.

| Operation | Time Complexity | Reason |
|---|---:|---|
| Add patient | O(n) | The program traverses to the last node. |
| Display patients | O(n) | Every node is visited once. |
| Search patient | O(n) | Linear search may inspect every node. |
| Sort patients | O(n²) worst case | Bubble Sort compares adjacent records in repeated passes. |
| Delete patient | O(n) | The program may search through the list first. |

## Learning Outcomes

- Understand how nodes and pointers work.
- Create and connect linked-list nodes dynamically.
- Perform linear searching.
- Apply Bubble Sort to linked-list data.
- Allocate and release memory using `malloc()` and `free()`.

## Author

**Gourav Soni** — B.Tech CSE, Arya College of Engineering.
