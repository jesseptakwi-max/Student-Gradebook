# Student Grade Book Management System

<<<<<<< Updated upstream
A beginner-friendly **C++17 console application** developed by **Jesse, Jonathan and Tavana** for the PPOIS team project. The system lets a teacher or administrator manage students, courses, enrolments, assessment scores and calculated grades through an interactive numbered menu.

The project is designed to build on both **macOS (Jesse)** and **Windows (Jonathan)**. **Tavana** coordinates requirements, documentation, manual testing, the GitHub task board and the final report. See [`docs/TEAM_PLAN.md`](docs/TEAM_PLAN.md).
=======
A C++17 console application developed for the PPOIS team project. The system allows teachers and administrators to manage students, courses, enrolments, assessment scores, grading scales, and academic results through an interactive numbered menu.

The project demonstrates object-oriented programming, the Standard Template Library (STL), C++ templates, modular design, persistent file storage, automated testing, cross-platform builds, and software packaging.
>>>>>>> Stashed changes

## Main features

<<<<<<< Updated upstream
- Add, list, search, rename and remove students using unique student IDs.
- Add and list courses using unique course codes.
- Enrol students in courses.
- Record multiple assessments per student/course, including raw score and maximum possible score.
- Calculate the overall percentage as total points earned divided by total points possible (assessments are weighted by their maximum points).
- Convert percentages into letter grades using an editable grading scale.
- View an individual student's result and course results.
- Save records to and load records from `gradebook.dat`.
- Run unit tests independently from the interactive application.
=======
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
>>>>>>> Stashed changes

### Default grading scale

| Percentage | Letter |
|---:|:---:|
| 90–100 | A |
| 80–89.99 | B |
| 70–79.99 | C |
| 60–69.99 | D |
| 0–59.99 | F |

The scale is configurable from the menu. The defaults are the group's chosen starting scale and should be changed only if the lecturer requires a different one.

## Technologies and PPOIS requirements

<<<<<<< Updated upstream
- **Language:** C++17 only for the application implementation.
- **OOP:** `Student`, `Course`, `Assessment`, `GradeScale` and `GradeBook` classes encapsulate domain data and behaviour.
- **STL:** standard containers, strings, streams and algorithms are used in the implementation.
- **Templates:** `Repository<T>` is a reusable class template used to manage typed records.
- **Build system:** CMake.
- **Testing:** a separate unit-test executable registered with CTest.
- **Collaboration:** Git, GitHub feature branches, small commits and Pull Requests.
- **Documentation:** Markdown files in this repository.

## Requirements

- C++17 compiler.
- CMake 3.16 or newer.
- macOS with Xcode Command Line Tools, or Windows with Visual Studio 2022 and the **Desktop development with C++** workload (including MSVC and the Windows SDK).

The application has no third-party C++ library dependencies.

## Build and run on macOS
=======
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
```

The macOS package installs the terminal-based executable. It does not install a graphical macOS application.

**macOS security note:** The release package is not signed or notarized with an Apple Developer certificate. macOS may display a security warning when opening it.

## Build and Run from Source on macOS

### 1. Install compiler tools
>>>>>>> Stashed changes

1. Install Apple's command-line compiler tools:

   ```bash
   xcode-select --install
   ```

2. Install CMake if needed (Homebrew):

   ```bash
   brew install cmake
   ```

3. From the project root, configure and compile:

   ```bash
   cmake -S . -B build
   cmake --build build --config Release
   ```

<<<<<<< Updated upstream
4. Run the application:

   ```bash
   ./build/student_gradebook
   ```
=======
### 3. Clone the repository

```bash
git clone https://github.com/jesseptakwi-max/Student-Gradebook.git
cd Student-Gradebook
```

### 4. Configure and build
>>>>>>> Stashed changes

## Build and run on Windows

<<<<<<< Updated upstream
1. Install Visual Studio 2022 (Community edition is sufficient) and select **Desktop development with C++**. Ensure the MSVC compiler and Windows SDK are selected. Install CMake if it is not included with the setup.
2. Open **Developer PowerShell for Visual Studio 2022**.
3. Change directory to the project root, then configure and compile:
=======
### 5. Run the application
>>>>>>> Stashed changes

   ```powershell
   cmake -S . -B build
   cmake --build build --config Release
   ```

<<<<<<< Updated upstream
4. Run the application:
=======
## Build and Run from Source on Windows
>>>>>>> Stashed changes

   ```powershell
   .\build\Release\student_gradebook.exe
   ```

If CMake uses a single-configuration generator such as MinGW Makefiles or Ninja, the executable may instead be at `build\student_gradebook.exe`.

## Run unit tests (both operating systems)

After configuring and building:

<<<<<<< Updated upstream
macOS:
=======
Open **Developer PowerShell for Visual Studio 2022**.

### 3. Clone the repository

```powershell
git clone https://github.com/jesseptakwi-max/Student-Gradebook.git
cd Student-Gradebook
```

### 4. Configure and build

```powershell
cmake -S . -B build
cmake --build build --config Release
```

### 5. Run the application

For the Visual Studio generator:

```powershell
.\build\Release\student_gradebook.exe
```

For a single-configuration generator such as Ninja or MinGW Makefiles:

```powershell
.\build\student_gradebook.exe
```

## Running Unit Tests

The unit tests are separate from the interactive menu application.

After configuring and building the project, run:

### macOS and Linux
>>>>>>> Stashed changes

```bash
ctest --test-dir build --output-on-failure
./build/gradebook_tests
```

Windows PowerShell (Visual Studio multi-configuration generator):

```powershell
ctest --test-dir build -C Release --output-on-failure
.\build\Release\gradebook_tests.exe
```

The test executable is separate from the menu application. The developers must run these commands on their own computers and record the actual results; do not copy another machine's test result as local evidence.

## First-time usage

1. Choose **Add student** and enter a unique student ID and full name.
2. Choose **Add course** and enter a unique course code and course name.
3. Enrol the student in the course.
4. Add one or more assessments, entering the assessment name, raw score and maximum score.
5. View the student's result or the course results.
6. Review or configure the grading scale if necessary.
7. Save the grade book before exiting. The data file is `gradebook.dat` in the program's current working directory.

The menu displays the available options and prompts for the required values. Enter scores between zero and the maximum possible score.

<<<<<<< Updated upstream
## Project structure

```text
StudentGradeBook/
├── include/       # Public class and template declarations
├── src/           # C++ implementation and menu entry point
├── tests/         # Independent unit tests
├── docs/          # Team plan, test plan, task board seed and report outline
├── .github/       # Pull Request template
=======
## First-Time Usage

The application uses an interactive numbered menu.

1. Choose **1 — Add student** and enter a unique student ID and full name.
2. Choose **6 — Add course** and enter a unique course code and course name.
3. Choose **8 — Enrol student in course**.
4. Choose **9 — Enter assessment score** and enter the assessment name, maximum possible score, and student's raw score.
5. Choose **10 — Show student's course result** to view an individual result.
6. Choose **11 — Show all results for a course** to view course results.
7. Choose **12 — Configure grading scale** if a different grading system is required.
8. Choose **13 — Save data** before exiting.

## Data Persistence and Storage

The application automatically stores data in a platform-specific application data directory rather than relying on the current working directory.

| Operating system | Default save location |
|---|---|
| Windows | `%APPDATA%\StudentGradeBook\gradebook.dat` |
| macOS | `~/Library/Application Support/StudentGradeBook/gradebook.dat` |
| Linux | `$XDG_DATA_HOME/StudentGradeBook/gradebook.dat`, or `~/.local/share/StudentGradeBook/gradebook.dat` when XDG data home is not configured |

### Saving and Loading

- Menu option 13 saves the current grade book.
- Menu option 14 loads saved data.
- At startup, an existing valid save file is loaded automatically.
- If no save file exists, the application starts with an empty grade book.
- The application creates the required data directory when necessary.
- The application reports the actual save location when saving or loading.
- Existing `gradebook.dat` files in the current working directory are migrated to the new application data directory when the destination does not already exist.
- If an existing save file cannot be loaded, the application reports an error rather than silently replacing it.

**Important:** Keep backups of your `gradebook.dat` file because it contains the locally stored application data.

The data is stored locally and is not automatically synchronised between computers.

## Building Installers and Packaging

The project uses CMake and CPack to create platform-specific installers.

### Windows Installer

- Packaging generator: NSIS.
- Output filename: `StudentGradeBook-1.0.0-Windows.exe`.
- Provides a Windows installation wizard.
- Supports uninstalling the application.

### macOS Installer

- Packaging generator: `productbuild`.
- Output filename: `StudentGradeBook-1.0.0-macOS.pkg`.
- Installs the command-line executable under `/usr/local/bin`.
- Installs the project documentation under `/usr/local/share/doc/StudentGradeBook`.

### Linux Packaging

CMake also supports generating a Linux TGZ archive for optional testing.

### Local Packaging Commands

After configuring and building the project:

**Windows:**

```powershell
cpack --config build/CPackConfig.cmake -C Release -G NSIS
```

**macOS:**

```bash
cpack --config build/CPackConfig.cmake -G productbuild
```

**Linux:**

```bash
cpack --config build/CPackConfig.cmake -G TGZ
```

## GitHub Actions and Continuous Integration

The repository includes a GitHub Actions workflow:

`.github/workflows/packaging.yml`

The workflow automates:

- Windows configuration and compilation.
- macOS configuration and compilation.
- Automated unit tests on both platforms.
- Windows NSIS installer generation.
- macOS productbuild installer generation.
- Uploading installer artifacts.
- Publishing GitHub Releases when a version tag is pushed.

The release job runs only after both platform build and packaging jobs succeed.

### Workflow Triggers

The packaging workflow runs on:

- Pushes to `integration/student-gradebook`.
- Pull requests targeting `integration/student-gradebook`.
- Version tags matching `v*.*.*`.
- Manual workflow dispatch.

### Creating a New Release

The following example shows the release process for a future version:

```bash
git checkout integration/student-gradebook
git pull origin integration/student-gradebook

git tag -a v1.0.1 -m "Student Grade Book version 1.0.1"
git push origin v1.0.1
```

Pushing a version tag triggers the release workflow.

After successful Windows and macOS builds, GitHub Actions automatically creates the release and attaches the generated installers.

Releases can be viewed here:

[GitHub Releases](https://github.com/jesseptakwi-max/Student-Gradebook/releases)

### Current Release

**Version:** `v1.0.0`

The first official release includes:

- Windows installer.
- macOS installer.
- Automatically generated release notes.
- Successful Windows and macOS build and test jobs.

## Project Structure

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
│   ├── workflows/
│   │   └── packaging.yml
│   └── PULL_REQUEST_TEMPLATE.md
>>>>>>> Stashed changes
├── CMakeLists.txt
├── README.md
└── .gitignore
```

## GitHub repository and collaboration

<<<<<<< Updated upstream
Repository: <https://github.com/jesseptakwi-max/Student-Gradebook.git>

The team must use the repository's actual history to show iterative work:

1. Keep `main` as the stable integration branch.
2. Each developer creates a feature branch for their assigned work.
3. Make small, meaningful commits as work progresses.
4. Push the branch and open a Pull Request into `main`.
5. A teammate reviews the changes and checks the build/tests before merge.
6. Update the GitHub Projects task board to reflect the real status of work.
=======
Repository:

[https://github.com/jesseptakwi-max/Student-Gradebook](https://github.com/jesseptakwi-max/Student-Gradebook)

The project uses Git and GitHub for version control and team collaboration.

The development workflow includes:

1. Creating feature branches for assigned development tasks.
2. Making small, meaningful commits.
3. Pushing development branches to GitHub.
4. Submitting pull requests for review.
5. Reviewing and testing changes before integration.
6. Maintaining the agreed integration branch.
7. Updating the GitHub Projects task board to reflect actual task progress.

The current integration branch is:

`integration/student-gradebook`

The target branch for pull requests must follow the team's agreed integration workflow.

Team assignments and development responsibilities are described in `docs/TEAM_PLAN.md`.

### How to Contribute

1. Clone the repository.
2. Switch to the agreed integration branch and pull the latest changes.
3. Create a feature branch for the assigned task.
4. Implement and test the changes.
5. Commit the changes with a meaningful commit message.
6. Push the feature branch to GitHub.
7. Submit a pull request for review and integration.

Example:

```bash
git clone https://github.com/jesseptakwi-max/Student-Gradebook.git
cd Student-Gradebook

git checkout integration/student-gradebook
git pull origin integration/student-gradebook

git checkout -b feature/your-task

# Make and test your changes

git add .
git commit -m "Describe your contribution"
git push -u origin feature/your-task
```

## Team Contributions

The project work is organised around the following responsibilities:

### Jesse

- Student class and student management.
- Course class and course management.
- Student enrolment functionality.
- Command-line interface integration.
- Project integration and testing.
- Cross-platform installer and packaging integration.
- Persistent application data paths.
- GitHub Actions release automation.

### Jonathan

- Assessment and grading functionality.
- GradeScale implementation.
- GradeBook functionality.
- Repository template.
- Grading and assessment tests.
- README and project documentation updates, where assigned.

### Tavana

Tavana was initially included in the team plan, but does not currently have a GitHub account. Any contribution should be documented only if the corresponding work was actually completed.

Actual contributions, reviews, testing, and documentation work should be recorded honestly in the final project report.

## Testing and Platform Verification

The project has been built and tested on macOS.

The Windows and macOS installer jobs have also completed successfully through GitHub Actions.

The `v1.0.0` GitHub Release has been published with both platform installers attached.

See `docs/TEST_PLAN.md` for manual test scenarios, automated testing procedures, and evidence-recording guidance.
>>>>>>> Stashed changes

Suggested branch names and work allocation are in [`docs/TEAM_PLAN.md`](docs/TEAM_PLAN.md). Create the GitHub Projects board with the columns **Planned**, **In Progress**, **Under Review** and **Completed**.

## Known scope and limitations

<<<<<<< Updated upstream
This is a coursework-scale, local console application, not a networked multi-user service. Data is stored in a local file; keep backups of `gradebook.dat`. Course percentages use aggregate points (earned points divided by possible points), not individually configured category weights.
=======
- Data is stored in a local file.
- Course results use aggregate points rather than individually configured assessment-category weights.
- The application does not provide a graphical user interface.
- Data is not synchronised between computers.
- macOS release packages are not currently signed or notarized.
- Users should maintain backups of their saved grade book.

---

**Project:** Student Grade Book Management System  
**Language:** C++17  
**Build system:** CMake  
**Release:** v1.0.0  
**Repository:** [Student-Gradebook](https://github.com/jesseptakwi-max/Student-Gradebook)
>>>>>>> Stashed changes
