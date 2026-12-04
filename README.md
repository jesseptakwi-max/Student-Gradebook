# Student Grade Book Management System

A beginner-friendly **C++17 console application** developed by **Jesse, Jonathan and Tavana** for the PPOIS team project. The system lets a teacher or administrator manage students, courses, enrolments, assessment scores and calculated grades through an interactive numbered menu.

The project is designed to build on both **macOS (Jesse)** and **Windows (Jonathan)**. **Tavana** coordinates requirements, documentation, manual testing, the GitHub task board and the final report. See [`docs/TEAM_PLAN.md`](docs/TEAM_PLAN.md).

**GitHub repository:** [Student-Gradebook](https://github.com/jesseptakwi-max/Student-Gradebook)

**Latest release:** [Student Grade Book v1.0.0](https://github.com/jesseptakwi-max/Student-Gradebook/releases/tag/v1.0.0)

---

## Main Features

- Add, list, search, rename, and remove students using unique student IDs.
- Add and list courses using unique course codes.
- Enrol students in courses.
- Prevent duplicate student enrolments in the same course.
- Record multiple assessments for each student-course enrolment.
- Validate assessment scores against their maximum possible values.
- Calculate aggregate percentages using total points earned divided by total points possible.
- Convert percentages into letter grades using a configurable grading scale.
- View an individual student's course result.
- View assessment results for a course.
- Save and load grade book records.
- Automatically load existing saved data at application startup.
- Preserve application data between separate application runs.
- Migrate an existing save file into the platform-specific application data directory when appropriate.
- Run automated unit tests independently of the interactive application.

## Default Grading Scale

| Percentage | Letter |
|---|:---:|
| 90–100 | A |
| 80–89.99 | B |
| 70–79.99 | C |
| 60–69.99 | D |
| 0–59.99 | F |

The grading scale can be configured through menu option 12.

The default scale is the group's chosen starting scale and can be changed if the lecturer specifies different grading boundaries.

## Technologies and PPOIS Requirements

- **Programming language:** C++17.
- **Object-oriented programming:** Classes including `Student`, `Course`, `Assessment`, `GradeScale`, and `GradeBook`.
- **STL:** Standard containers, strings, streams, and algorithms.
- **Templates:** `Repository<T>` provides reusable typed record storage.
- **Build system:** CMake 3.16 or newer.
- **Testing:** Separate unit-test executable registered with CTest.
- **Version control:** Git and GitHub.
- **CI/CD:** GitHub Actions for automated builds, tests, and packaging.
- **Documentation:** Markdown documentation files.
- **Packaging:** Windows NSIS installer and native macOS installer package.

The application implementation uses C++ and does not require third-party C++ libraries.

## Requirements

For building from source:

- A C++17-compatible compiler.
- CMake 3.16 or newer.
- Git.
- macOS with Xcode Command Line Tools, or Windows with Visual Studio 2022 and the **Desktop development with C++** workload.

For installing a prebuilt release:

- A supported Windows or macOS computer.
- The corresponding installer downloaded from the GitHub Releases page.

## Download and Install

Prebuilt installers are available from:

**[Download Student Grade Book v1.0.0](https://github.com/jesseptakwi-max/Student-Gradebook/releases/tag/v1.0.0)**

The release includes:

| Platform | Installer |
|---|---|
| Windows | `StudentGradeBook-1.0.0-Windows.exe` |
| macOS | `StudentGradeBook-1.0.0-macOS.pkg` |

### Windows Installation

1. Download `StudentGradeBook-1.0.0-Windows.exe` from the GitHub release.
2. Double-click the installer.
3. Follow the NSIS installation wizard.
4. Complete the installation.
5. Launch the installed `student_gradebook.exe` from its installation directory.

### macOS Installation

1. Download `StudentGradeBook-1.0.0-macOS.pkg` from the GitHub release.
2. Open the downloaded package.
3. Follow the macOS Installer instructions.
4. Authorise installation if requested.
5. Open Terminal and run:

```bash
/usr/local/bin/student_gradebook