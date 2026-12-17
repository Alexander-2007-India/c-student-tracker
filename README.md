# C Student Tracker

A simple console-based student record management system written in C. Allows adding student records (name, roll number, marks) and displaying all stored records. Demonstrates fundamental C concepts: structs, arrays, loops, input validation, and menu-driven design.

## Features
- **Add students** — name (string), roll number (positive integer), marks (0–100 float)
- **View all students** — formatted display of all records
- **Input validation** — rejects invalid roll numbers (<1) and marks (outside 0–100)
- **Capacity** — stores up to 100 students
- **Clean menu interface** — numbered options, clear prompts
- **No external dependencies** — pure C standard library (`stdio.h`, `string.h`)

## Quick Start

### Prerequisites
- GCC or any C compiler (MinGW on Windows, clang/gcc on Linux/macOS)

### Compile
```bash
gcc student_tracker.c -o student_tracker
```

### Run
```bash
./student_tracker
```

## Example Session
```
-------- Please select an option --------
1. Add a new student
2. Exit
3. Display all students
Enter your choice: 1

ADD STUDENT
Enter the name of the student: Alice Johnson
Enter the roll number of the student: 101
Enter the marks of the student: 87.5

---------- STUDENT INFORMATION ----------
Name: Alice Johnson
Roll number: 101
Marks: 87.50

-------- Please select an option --------
1. Add a new student
2. Exit
3. Display all students
Enter your choice: 3

---------- STUDENT INFORMATION ----------
Name: Alice Johnson
Roll number: 101
Marks: 87.50

Enter your choice: 2
Goodbye!
```

## Code Walkthrough
| Section | Purpose |
|---------|---------|
| `struct student` | Defines record: `name[50]`, `roll_no` (int), `marks` (float) |
| `s[100]` | Fixed-size array for up to 100 records |
| `while (choice != 2)` | Main menu loop; exits on option 2 |
| `fgets()` + `strcspn()` | Safe string input with newline removal |
| `while (roll_no <= 0)` | Validates positive roll number |
| `while (marks < 0 \|\| marks > 100)` | Validates marks range 0–100 |

## Learning Concepts Demonstrated
- **Structs** — grouping related data
- **Arrays of structs** — fixed-capacity record storage
- **Menu-driven design** — `switch`/`if` logic for user choices
- **Input validation** — defensive programming
- **String handling** — `fgets`, `strcspn` for safe input
- **Formatted output** — `printf` with `%.2f` for marks

## Project Structure
```
c-student-tracker/
├── student_tracker.c   # Source code
└── README.md           # This file
```

## License
MIT — free to use, modify, and distribute.
