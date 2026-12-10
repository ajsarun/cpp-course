cmake_minimum_required(VERSION 3.10.0)
project(student VERSION 0.1.0 LANGUAGES C CXX)
find_package(myio REQUIRED)
add_executable(student main.cpp student.cpp)
target_link_libraries(student PRIVATE myio::myio)

