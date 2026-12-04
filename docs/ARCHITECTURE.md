# Student Grade Book Management System — Architecture

## 1. Project Overview

The Student Grade Book Management System is a C++17 console application designed to manage students, courses, enrolments, assessment scores, grading scales, and academic results.

The application demonstrates object-oriented programming, the Standard Template Library (STL), C++ templates, modular software design, file persistence, and unit testing.

## 2. System Architecture

The system is organised into three main layers.

### 2.1 User Interface Layer

**Main component:** `src/main.cpp`

Responsibilities:
- Display the command-line menu.
- Collect and validate user input.
- Call the appropriate GradeBook operations.
- Display student information, courses, assessment results, and reports.
- Handle errors and communicate results to the user.

### 2.2 Application Logic Layer

**Main component:** `GradeBook`

Responsibilities:
- Coordinate student and course management.
- Manage student enrolments.
- Associate assessments with student-course enrolments.
- Calculate aggregate percentages and letter grades.
- Generate student and course results.
- Save and load application data.
- Enforce the application's business rules.

### 2.3 Data Model and Storage Layer

Main components:
- `Student`
- `Course`
- `Assessment`
- `GradeScale`
- `Repository<T>`

These components represent the application's data and provide reusable functionality for storing, validating, and processing records.

## 3. Class Responsibilities

### 3.1 Student

Represents an individual student.

Responsibilities:
- Store a unique student ID.
- Store the student's name.
- Validate student information.
- Provide access to student information through getters.
- Allow the student's name to be changed through the rename functionality.

### 3.2 Course

Represents an academic course.

Responsibilities:
- Store a unique course code.
- Store the course name.
- Validate course information.
- Provide getters for accessing course information.

### 3.3 Assessment

Represents an assessment associated with a student's enrolment in a course.

Responsibilities:
- Store the assessment name.
- Store the earned score.
- Store the maximum possible score.
- Validate assessment information and score limits.
- Calculate the assessment percentage.

### 3.4 GradeScale

Represents the grading boundaries used to convert percentages into letter grades.

Responsibilities:
- Define minimum percentage boundaries.
- Convert a percentage into its corresponding grade.
- Support configurable grading boundaries.
- Validate grading-scale configuration.

Default grading scale:

| Grade | Percentage |
|---|---:|
| A | 90–100 |
| B | 80–89.99 |
| C | 70–79.99 |
| D | 60–69.99 |
| F | 0–59.99 |

The grading scale can be configured through the application menu.

### 3.5 GradeBook

The central application logic component.

Responsibilities:
- Add, list, search, rename, and remove students.
- Add and list courses.
- Enrol students in courses.
- Prevent duplicate enrolments
- Associate assessments with student-course enrolments.
- Calculate aggregate percentages and final letter grades.
- Generate student and course results.
- Coordinate saving and loading application data.
- Enforce business rules, including validation and duplicate prevention.

### 3.6 Repository<T>

A generic templated component used to manage collections of records.

Responsibilities:
- Store objects of a specified type.
- Add, find, update, and remove records.
- Provide access to stored records.

## 4. Relationships Between Components

- A student can enrol in multiple courses.
- A course can have multiple enrolled students.
- A student-course enrolment can have multiple assessment results.
- Assessment results store earned scores and maximum possible scores.
- `GradeBook` coordinates students, courses, enrolments, and assessments.
- `GradeScale` converts calculated percentages into letter grades.
- `Repository<T>` provides reusable storage functionality.
- `AppDataPaths` determines the appropriate application data location for the operating system.

## 5. Technologies

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- C++ Templates
- CMake
- Catch2 and CTest
- Git and GitHub
- GitHub Actions
- CPack for application packaging

## 6. Project Structure

```text
Student-Gradebook/
├── include/
│   ├── Student.h
│   ├── Course.h
│   ├── Assessment.h
│   ├── GradeScale.h
│   ├── GradeBook.h
│   ├── Repository.h
│   └── AppDataPaths.h
├── src/
│   ├── Student.cpp
│   ├── Course.cpp
│   ├── Assessment.cpp
│   ├── GradeScale.cpp
│   ├── GradeBook.cpp
│   └── main.cpp
├── tests/
│   └── test_main.cpp
├── docs/
│   ├── ARCHITECTURE.md
│   ├── TEAM_PLAN.md
│   ├── TEST_PLAN.md
│   └── FINAL_REPORT_OUTLINE.md
├── .github/
│   └── workflows/
│       └── packaging.yml
├── CMakeLists.txt
├── README.md
├── LICENSE
└── .gitignore

## 7. Data Persistence

The application saves grade-book information to a local data file.

`AppDataPaths` determines the platform-specific application data directory:

- Windows: `%APPDATA%/StudentGradeBook/gradebook.dat`
- macOS: `~/Library/Application Support/StudentGradeBook/gradebook.dat`
- Linux: `$XDG_DATA_HOME/StudentGradeBook/gradebook.dat`, or `~/.local/share/StudentGradeBook/gradebook.dat` when `XDG_DATA_HOME` is not set.

The application creates the required directory when necessary. It also supports migrating an existing `gradebook.dat` file from the working directory when the destination file does not already exist.

This keeps application data separate from the executable and allows saved records to remain available after the application is restarted or updated.

## 8. Development and Integration

The team uses Git and GitHub for version control and collaboration.

- Development branches isolate individual contributions.
- Pull requests are used to review and integrate changes.
- The integration branch combines and tests team contributions.
- GitHub Actions workflows build and test the application on supported platforms.
- Release workflows package the application for distribution.

Detailed team assignments and collaboration procedures are documented in `docs/TEAM_PLAN.md`.

## 9. Testing

The project uses automated unit testing with Catch2 and CTest.

Tests cover:
- Student creation and validation.
- Course creation and validation.
- Assessment score validation.
- Assessment percentage calculations.
- Grade-scale conversion.
- Student enrolment.
- Duplicate enrolment prevention.
- GradeBook operations and calculations.
- Repository operations.
- Invalid input and error handling.
- Data persistence.

The application is also checked through manual command-line testing, including saving data, restarting the application, and verifying that previously saved records are restored.

Detailed test cases and procedures are documented in `docs/TEST_PLAN.md`.