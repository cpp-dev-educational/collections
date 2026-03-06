cmake_minimum_required(VERSION 4.1)
project(Collections)

set(CMAKE_CXX_STANDARD 20)

add_executable(main main.cpp
        Collection.h
        List.h
        ArrayLinkedList.h
        ArrayList.h
)
