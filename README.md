
# Railway Platform Scheduling System 🚆

A simple menu-driven Railway Platform Scheduling System developed in C language using Queue and Priority Queue data structures.

## Project Description

This project is designed to manage railway trains and their platform scheduling.

It uses a normal Queue for regular trains and a Priority Queue for emergency and express trains.

The system gives priority to emergency and express trains before regular trains.

Regular trains follow the FIFO (First In First Out) principle.

## Features

1. Add Regular Train.
2. Add Priority Train.
3. Allocate Platform.
4. Display Waiting Trains.
5. Exit the System.

## Data Structures Used

### 1. Queue

- Used to manage regular trains.
- Follows FIFO (First In First Out).
- The train that arrives first is processed first.

### 2. Priority Queue

- Used to manage emergency and express trains.
- Priority 1 = Emergency Train.
- Priority 2 = Express Train.
- Higher-priority trains are processed first.

## Menu Options

| Option | Function |
|--------|----------|
| 1 | Add Regular Train |
| 2 | Add Priority Train |
| 3 | Allocate Platform |
| 4 | Display Trains |
| 5 | Exit |

## Technologies Used

- C Programming Language
- Queue
- Priority Queue
- Arrays
- Structures
- Functions

## How to Run the Project

### Step 1: Save the Code

Save the source code as:

`railway.c`

### Step 2: Compile the Program

```bash
gcc railway.c -o railway
```

### Step 3: Run the Program

For Windows:

```bash
.\railway.exe
```

For Linux:

```bash
./railway
```

## Sample Output

```text
===== RAILWAY PLATFORM SYSTEM =====

1. Add Regular Train
2. Add Priority Train
3. Allocate Platform
4. Display Trains
5. Exit

Enter Choice: 2

Enter Train Number: 12951
Enter Train Name: Rajdhani Express
Enter Priority (1=Emergency, 2=Express): 1

Priority Train Added!

Enter Choice: 3

Priority Train Allocated:
Train Number: 12951
Train Name: Rajdhani Express
```

## Project Limitations

- Maximum 50 regular trains can be stored.
- Maximum 50 priority trains can be stored.
- This is a basic railway scheduling simulation.
- It does not check actual railway platform availability or train conflicts.

## Author

**Manoj Yadav**


---

**Thank You!**
