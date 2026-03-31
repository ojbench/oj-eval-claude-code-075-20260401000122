cmake_minimum_required(VERSION 3.10)
project(str_implementation)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find the main source file (could be main.cpp, test.cpp, etc.)
file(GLOB SOURCES "*.cpp")

# If we have cpp files, create the executable
if(SOURCES)
    add_executable(code ${SOURCES})
else()
    message(WARNING "No .cpp source files found")
endif()
