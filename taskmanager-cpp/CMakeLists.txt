cmake_minimum_required(VERSION 3.14)

project(taskmanager VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(GENERATED_DIR ${CMAKE_CURRENT_SOURCE_DIR}/src/generated/de/vimotest/examples/taskview)

include(${GENERATED_DIR}/de.vimotest.examples.taskview.cmake)
add_library(taskmanager_lib
        ${GENERATED_SOURCES}
        ${GENERATED_HEADERS}
        src/main/logic/DueDateFormatter.cpp
        src/main/logic/TaskManager.cpp
        src/main/viewmodel/TaskListViewModelImpl.cpp
        src/main/viewmodel/TaskListViewModelTasksRowImpl.cpp
)
target_include_directories(taskmanager_lib PUBLIC ${GENERATED_DIR} src/main)

include(FetchContent)
FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG        v1.17.0
        GIT_SHALLOW    TRUE
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

include(${GENERATED_DIR}/de.vimotest.examples.taskview.tests.cmake)
# The generated TestEnvironmentImpl is only an empty stub, src/test contains the real one
list(FILTER GENERATED_SOURCES EXCLUDE REGEX "TestEnvironmentImpl")
list(FILTER GENERATED_HEADERS EXCLUDE REGEX "TestEnvironmentImpl")
add_executable(taskmanager_tests
        ${GENERATED_SOURCES}
        ${GENERATED_HEADERS}
        src/test/TaskListViewModelTestEnvironmentImpl.cpp
)
target_include_directories(taskmanager_tests PRIVATE src/test)
target_link_libraries(taskmanager_tests PRIVATE taskmanager_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(taskmanager_tests)
