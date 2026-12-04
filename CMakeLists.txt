cmake_minimum_required(VERSION 3.16)

project(StudentGradeBook VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --------------------------------------------------
# Compiler warnings
# --------------------------------------------------

function(enable_project_warnings target)
    if(MSVC)
        target_compile_options(${target}
            PRIVATE /W4 /permissive-
        )
    else()
        target_compile_options(${target}
            PRIVATE -Wall -Wextra -Wpedantic
        )
    endif()
endfunction()

# --------------------------------------------------
# Core library
# --------------------------------------------------

add_library(gradebook_core
    src/Student.cpp
    src/Course.cpp
    src/Assessment.cpp
    src/GradeScale.cpp
    src/GradeBook.cpp
)

target_include_directories(gradebook_core
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
)

enable_project_warnings(gradebook_core)

# --------------------------------------------------
# Main application
# --------------------------------------------------

add_executable(student_gradebook
    src/main.cpp
)

target_link_libraries(student_gradebook
    PRIVATE gradebook_core
)

enable_project_warnings(student_gradebook)

# --------------------------------------------------
# Tests
# --------------------------------------------------

add_executable(gradebook_tests
    tests/test_main.cpp
)

target_link_libraries(gradebook_tests
    PRIVATE gradebook_core
)

enable_project_warnings(gradebook_tests)

enable_testing()

add_test(
    NAME gradebook_unit_tests
    COMMAND gradebook_tests
)

# --------------------------------------------------
# Installation
# --------------------------------------------------

include(GNUInstallDirs)

install(
    TARGETS student_gradebook
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    COMPONENT Runtime
)

install(
    FILES README.md
    DESTINATION ${CMAKE_INSTALL_DOCDIR}
    COMPONENT Runtime
)

# --------------------------------------------------
# Installer/package configuration
# --------------------------------------------------

set(CPACK_PACKAGE_NAME "StudentGradeBook")
set(CPACK_PACKAGE_VENDOR "Student Grade Book Team")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY
    "Student Grade Book Management System"
)
set(CPACK_PACKAGE_VERSION ${PROJECT_VERSION})
set(CPACK_PACKAGE_INSTALL_DIRECTORY "StudentGradeBook")

# Install the command-line application under /usr/local.
if(APPLE)
    set(CPACK_PACKAGING_INSTALL_PREFIX "/usr/local")
endif()

if(WIN32)
    # Windows setup wizard installer
    set(CPACK_GENERATOR "NSIS")

    set(CPACK_PACKAGE_FILE_NAME
        "StudentGradeBook-${PROJECT_VERSION}-Windows"
    )

    set(CPACK_NSIS_DISPLAY_NAME "Student Grade Book")
    set(CPACK_NSIS_PACKAGE_NAME "Student Grade Book")
    set(CPACK_NSIS_ENABLE_UNINSTALL_BEFORE_INSTALL ON)

elseif(APPLE)
    # Native macOS installer package
    set(CPACK_GENERATOR "productbuild")
    set(CPACK_productbuild_COMPONENT_INSTALL ON)
    set(CPACK_COMPONENTS_ALL Runtime)
    set(CPACK_COMPONENT_RUNTIME_DISPLAY_NAME "Student Grade Book")

    set(CPACK_PACKAGE_FILE_NAME
        "StudentGradeBook-${PROJECT_VERSION}-macOS"
    )

else()
    # Linux archive for optional testing
    set(CPACK_GENERATOR "TGZ")

    set(CPACK_PACKAGE_FILE_NAME
        "StudentGradeBook-${PROJECT_VERSION}-Linux"
    )
endif()

include(CPack)
