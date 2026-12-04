# Student Grade Book Management System

A C++17 console application developed as a team project for the **Design of Intelligent Systems Software (PPOIS)** course.

The Student Grade Book Management System allows teachers and administrators to manage students, courses, enrolments, assessments, grading scales, and academic results through an interactive, menu-driven interface.

The project demonstrates object-oriented programming, the Standard Template Library (STL), C++ templates, modular software architecture, file persistence, automated testing, and cross-platform development.

**GitHub repository:** https://github.com/jesseptakwi-max/Student-Gradebook

---

## 1. Project Features

### Student Management
- Add new students.
- Display all registered students.
- Search for students.
- Rename existing student records.
- Remove students from the grade book.
- Validate student information and prevent invalid entries.

### Course Management
- Add and manage courses.
- Display available courses.
- Enrol students in courses.
- Associate assessments and academic results with the appropriate course.

### Assessment Management
- Create and manage assessment records through the assessment workflow.
- Record student assessment scores.
- Support multiple assessments for a student within a course.
- Store earned points and maximum possible points.
- Validate assessment scores before accepting them.

### Grading System
- Calculate academic results using recorded assessment points.
- Support a configurable A–F grading scale.
- Display an individual student's result for a course.
- Display all student results for a course.
- Allow grading thresholds to be configured.

### Data Persistence
- Save grade book information to a local data file.
- Load previously saved information.
- Preserve student, course, enrolment, assessment, and grading information between sessions.
- Store application data in an operating-system-specific application data directory.

### Input Validation and Error Handling
- Validate user input.
- Handle invalid menu selections.
- Prevent invalid assessment scores.
- Check data consistency.
- Handle file access and persistence errors.

---

## 2. Technologies and Concepts

| Technology | Purpose |
|---|---|
| C++17 | Main programming language |
| CMake | Build system and project configuration |
| STL | Containers and standard algorithms |
| Object-Oriented Programming | Encapsulation, classes, and modular design |
| C++ Templates | Generic repository implementation |
| Catch2 | Unit testing framework |
| CTest | Automated test execution |
| Git and GitHub | Version control and team collaboration |
| GitHub Actions | Automated builds, tests, and releases |
| CPack / NSIS / productbuild | Cross-platform packaging |

---

## 3. Project Architecture

The application uses a modular architecture in which individual classes are responsible for specific parts of the system.

### Main Classes

| Class | Responsibility |
|---|---|
| `Student` | Stores student information |
| `Course` | Represents a course and its related academic information |
| `Assessment` | Stores assessment information and scores |
| `GradeScale` | Defines and applies grading thresholds |
| `GradeBook` | Coordinates the main grade book operations |
| `Repository<T>` | Provides generic repository functionality |
| `AppDataPaths` | Determines application data locations across operating systems |

The application separates data representation, business logic, persistence, and user interaction to make the project easier to maintain and extend.

---

## 4. Grading Calculation

The system calculates a student's overall percentage using the total earned points and total possible points across the relevant assessments.

**Calculation:**

`Overall Percentage = (Total Earned Points / Total Possible Points) × 100`

For example, if a student earns 88 points out of 100 possible points, the overall result is 88%.

The default grading scale is:

| Grade | Percentage |
|---|---:|
| A | 90–100% |
| B | 80–89% |
| C | 70–79% |
| D | 60–69% |
| F | 0–59% |

The grading thresholds can be configured through the application.

---

## 5. Requirements

To build the project from source, you need:

- A C++17-compatible compiler.
- CMake.
- Git.
- Catch2 for building and running the automated tests.

Supported development platforms include:

- macOS
- Windows
- Linux

---

## 6. Building the Project

### Clone the Repository

```bash
git clone https://github.com/jesseptakwi-max/Student-Gradebook.git
cd Student-Gradebook
```

### macOS

Install the required tools using Homebrew if they are not already installed:

```bash
brew install cmake catch2
```

Configure the project:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
```

Build:

```bash
cmake --build build --parallel
```

Run the application:

```bash
./build/student_gradebook
```

### Windows

Open a terminal in the repository directory.

Configure:

```powershell
cmake -S . -B build
```

Build:

```powershell
cmake --build build --config Release
```

Run the application:

```powershell
.\build\Release\student_gradebook.exe
```

The executable location can vary depending on the selected CMake generator.

---

## 7. Running Automated Tests

The project uses Catch2 and CTest for automated testing.

After configuring and building the project, run:

```bash
ctest --test-dir build --output-on-failure
```

The test suite covers the main application components, including:

- Student operations.
- Course operations.
- Assessment handling.
- Grade calculations.
- Grade scale configuration.
- Grade book functionality.
- Repository operations.
- Input validation.
- Persistence and data handling.
- Error-handling scenarios.

The tests help verify that changes do not introduce regressions into existing functionality.

---

## 8. Using the Application

Start the application using the executable generated by CMake.

The program displays the following interactive numbered menu:

```text
========== STUDENT GRADE BOOK ==========
1. Add student
2. List students
3. Search student
4. Rename student
5. Remove student
6. Add course
7. List courses
8. Enrol student in course
9. Enter assessment score
10. Show student's course result
11. Show all results for a course
12. Configure grading scale
13. Save data
14. Load data
0. Exit
```

### Menu Operations

| Option | Operation | Description |
|---:|---|---|
| 1 | Add student | Register a new student |
| 2 | List students | Display registered students |
| 3 | Search student | Find a student record |
| 4 | Rename student | Update a student's name |
| 5 | Remove student | Remove a student record |
| 6 | Add course | Create a new course |
| 7 | List courses | Display available courses |
| 8 | Enrol student in course | Associate a student with a course |
| 9 | Enter assessment score | Record a student's assessment score |
| 10 | Show student's course result | Display an individual student's result for a course |
| 11 | Show all results for a course | Display results for all students in a selected course |
| 12 | Configure grading scale | Set grading thresholds |
| 13 | Save data | Save current grade book information |
| 14 | Load data | Load previously saved information |
| 0 | Exit | Exit the application |

### Typical Workflow

1. Add students to the grade book.
2. Create the required courses.
3. Enrol students in their respective courses.
4. Enter assessment scores for enrolled students.
5. View an individual student's result for a course.
6. View all student results for a particular course.
7. Configure the grading scale if necessary.
8. Save the data using option **13**.

Previously saved data can be loaded using option **14**. Option **0** exits the application.

---

## 9. Data Storage

The application stores grade book information locally in a file named:

`gradebook.dat`

The data is stored in an operating-system-specific application data directory.

| Operating System | Storage Location |
|---|---|
| Windows | `%APPDATA%\StudentGradeBook\gradebook.dat` |
| macOS | `~/Library/Application Support/StudentGradeBook/gradebook.dat` |
| Linux | `$XDG_DATA_HOME/StudentGradeBook/gradebook.dat` |
| Linux fallback | `~/.local/share/StudentGradeBook/gradebook.dat` |

The application creates the required directory when necessary.

It also supports migration of an existing `gradebook.dat` file from the working directory when the destination application data file does not already exist.

This approach keeps application data separate from the executable and source code.

---

## 10. Project Structure

```text
Student-Gradebook/
│
├── .github/
│   └── workflows/
│       └── packaging.yml
│
├── docs/
│   ├── ARCHITECTURE.md
│   ├── TEAM_PLAN.md
│   ├── TEST_PLAN.md
│   └── FINAL_REPORT_OUTLINE.md
│
├── include/
│   ├── Student.h
│   ├── Course.h
│   ├── Assessment.h
│   ├── GradeScale.h
│   ├── GradeBook.h
│   ├── Repository.h
│   └── AppDataPaths.h
│
├── src/
│   ├── Student.cpp
│   ├── Course.cpp
│   ├── Assessment.cpp
│   ├── GradeScale.cpp
│   ├── GradeBook.cpp
│   └── main.cpp
│
├── tests/
│   └── test_main.cpp
│
├── CMakeLists.txt
├── README.md
├── LICENSE
└── .gitignore
```

---

## 11. Cross-Platform Installers and Releases

The project includes automated packaging for Windows and macOS through GitHub Actions.

The release workflow builds and tests the application on supported platforms and generates platform-specific installation packages.

The `v1.0.0` release includes:

| Platform | Installer |
|---|---|
| Windows | `StudentGradeBook-1.0.0-Windows.exe` |
| macOS | `StudentGradeBook-1.0.0-macOS.pkg` |

The installers are available from the GitHub Releases page:

**[Download Student Grade Book v1.0.0](https://github.com/jesseptakwi-max/Student-Gradebook/releases/tag/v1.0.0)**

The macOS package is not signed or notarized, so macOS Gatekeeper may display a security warning during installation.

Application data is stored separately from the installed executable.

---

## 12. Continuous Integration

GitHub Actions is used to automate important project tasks.

The packaging workflow supports:

- Windows builds.
- macOS builds.
- Automated test execution.
- Platform-specific package generation.
- Release artifact publishing for version tags.

This helps ensure that the application can be built and tested on different operating systems.

---

## 13. Team Members and Responsibilities

This project was developed collaboratively by three team members.

| Team Member | Responsibilities |
|---|---|
| Jesse | Student and course functionality, application integration, macOS development, build configuration, testing, and packaging |
| Jonathan | Assessment and grading functionality, Windows development, and integration contributions |
| Tavana | Requirements coordination, documentation, test planning, quality assurance, and project reporting |

The team used Git and GitHub to coordinate development, manage feature branches, review changes, and integrate contributions.

---

## 14. Documentation

Additional project documentation is available in the `docs/` directory:

- `ARCHITECTURE.md` — system architecture, class responsibilities, relationships, and design.
- `TEAM_PLAN.md` — team responsibilities and development coordination.
- `TEST_PLAN.md` — testing strategy and test coverage.
- `FINAL_REPORT_OUTLINE.md` — structure and content guidance for the final project report.

---

## 15. Limitations and Future Improvements

Possible future improvements include:

- A graphical user interface.
- More advanced reporting and statistics.
- Exporting academic results to CSV or PDF.
- Additional assessment types and grading policies.
- More advanced search and filtering.
- Database-backed storage.
- User authentication and role-based permissions.

---

## 16. License

This project is distributed under the license included in the repository's `LICENSE` file.

---

**Student Grade Book Management System**  
PPOIS Team Project — C++17