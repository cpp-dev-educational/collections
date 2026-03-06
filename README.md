# Collections

A simple C++ library providing basic collection structures like `ArrayList` and `ArrayLinkedList`.

## Overview

This project implements a few common data structures in C++20. It includes:
- `Collection`: An abstract base interface for collections.
- `List`: An abstract interface for list-like structures.
- `ArrayList`: A dynamic array-based list implementation.
- `ArrayLinkedList`: A list implementation that uses an array of pointers to elements.

## Requirements

- **C++ Compiler**: Support for C++20 (e.g., GCC 10+, Clang 10+, or MSVC 19.29+).
- **CMake**: Version 4.1 or higher (as specified in `CMakeLists.txt`).

## Setup and Run

### Build the Project

Use CMake to configure and build the project:

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### Run the Application

After building, you can run the `main` executable:

```bash
./main
```

## Scripts and Targets

The project uses CMake as its build system. The primary target is:
- `main`: Compiles `main.cpp` and links the collection headers to demonstrate their usage.

## Project Structure

```text
.
├── ArrayList.h         # ArrayList implementation
├── ArrayLinkedList.h   # ArrayLinkedList implementation
├── Collection.h        # Base Collection interface
├── List.h               # List interface
├── main.cpp            # Entry point and usage examples
└── CMakeLists.txt      # CMake configuration
```

## Environment Variables

No specific environment variables are required for this project.

## Tests

Currently, the project does not include a dedicated test suite (e.g., GTest or Catch2). Tests are performed manually via `main.cpp`.

- **TODO**: Implement automated unit tests.

## License

- **TODO**: Add a LICENSE file to this repository.
