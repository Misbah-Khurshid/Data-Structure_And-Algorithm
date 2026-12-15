# Data-Structure_And-Algorithm
## Introduction
This project contains 7 basic Data Structures programs written in C++. These programs help beginners understand arrays, searching techniques, insertion, deletion, and linked lists.

## Topics Covered

### 1. Array Basic
- Declare an array.
- Take input from the user.
- Display array elements.

**File:** `array.cpp`

### 2. Insertion in Array
Insertion means adding a new element to an array.

**A. Insertion by Value**
- Enter an existing value.
- Insert a new value after it.
- Shift elements to the right.

**B. Insertion by Address / Index**
- Enter the position (index).
- Insert a new element at that position.
- Shift elements to the right.

**File:** `insertion.cpp`

### 3. Deletion in Array
Deletion means removing an element from an array.

**A. Deletion by Value**
- Enter the value to delete.
- Search for that value.
- Remove the element.

**B. Deletion by Address / Index**
- Enter the index.
- Delete the element at that position.
- Shift remaining elements to the left.

**File:** `deletion.cpp`

### 4. Linear Search
- Search an element one by one.
- Display its index if found.
- Display not found if the element does not exist.

**File:** `linear.cpp`

### 5. Binary Search
- Search an element in a sorted array.
- Use Start, End, and Mid.
- Reduce the search area by half each time.

**File:** `binary.cpp`

**Note:** Binary Search works only on sorted arrays.

### 6. Singly Linked List
- Create nodes.
- Store data in each node.
- Connect nodes using the next pointer.
- Insert nodes at the end.
- Display the linked list.

**File:** `singly.cpp`

### 7. Doubly Linked List
- Create nodes.
- Store data in each node.
- Use previous and next pointers.
- Insert nodes at the end.
- Display elements in forward and backward directions.

**File:** `doubly.cpp`

---

## Requirements
- C++ Compiler (GCC / G++)
- Visual Studio Code or any C++ IDE
- Windows, Linux, or macOS

## How to Compile and Run

### Step 1: Open Terminal

Open your project folder in VS Code and open the terminal.

### Step 2: Compile the Program

Example for Array:

```bash
g++ array.cpp -o array
```

### Step 3: Run the Program

For Windows:

```bash
.\array.exe
```

For Linux:

```bash
./array
```

---

## Compile and Run Commands for All Programs

| Program | Compile Command | Run Command (Windows) |
|---|---|---|
| Array | `g++ array.cpp -o array` | `.\array.exe` |
| Insertion | `g++ insertion.cpp -o insertion` | `.\insertion.exe` |
| Deletion | `g++ deletion.cpp -o deletion` | `.\deletion.exe` |
| Linear Search | `g++ linear.cpp -o linear` | `.\linear.exe` |
| Binary Search | `g++ binary.cpp -o binary` | `.\binary.exe` |
| Singly Linked List | `g++ singly.cpp -o singly` | `.\singly.exe` |
| Doubly Linked List | `g++ doubly.cpp -o doubly` | `.\doubly.exe` |

## Project Folder Structure

```text
Data-Structures/
│
├── README.md
├── array.cpp
├── insertion.cpp
├── deletion.cpp
├── linear.cpp
├── binary.cpp
├── singly.cpp
└── doubly.cpp
```

## Learning Objectives
- Understand basic arrays.
- Learn insertion and deletion operations.
- Understand linear and binary searching.
- Learn singly linked lists.
- Learn doubly linked lists.
- Practice C++ programming.

## Conclusion
This project provides practical knowledge of basic Data Structures using C++. Each program is separate and can be compiled and executed independently.
