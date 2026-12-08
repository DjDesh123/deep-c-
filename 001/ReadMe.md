# Day One – C++ Fundamentals

## 1. What is C++?
C++ is a general-purpose, compiled programming language created by Bjarne Stroustrup as an extension of C. It supports procedural, object-oriented and generic programming, provides direct memory management and compiles into native machine code.

## 2. Differences between C and C++
C++ builds on C by adding features such as classes, objects, templates and exception handling. C is primarily procedural, whereas C++ supports procedural, object-oriented and generic programming. Both are used in embedded and performance-critical systems.

## 3. C++ Source Files (`.cpp`) and Header Files (`.hpp`)
- `.cpp`: Contains source code and function implementations.
- `.hpp`: Commonly used for C++ header files.
- `.h`: Header file convention used by both C and C++.

Header files contain declarations and definitions shared between source files. The extensions are conventions rather than strict language requirements.

## 4. How Compilation and Linking Work
Compilation converts source code into object files through preprocessing, compilation and assembly.

Linking combines object files and libraries, resolving references between them to produce an executable.

## 5. The `main()` Function
The `main()` function is the entry point of a C++ program. Execution starts here, and returning `0` indicates successful execution.

```cpp
int main() {
    return 0;
}
```

## 6. Preprocessor Directives and `#include`
Preprocessor directives are instructions processed before compilation and begin with `#`.

`#include` imports header files, allowing access to their functionality.

```cpp
#include <iostream>
```

## 7. Namespaces
Namespaces organise code and prevent naming conflicts. The `std` namespace contains functionality from the C++ Standard Library.

```cpp
std::cout << "Hello World";
```

## 8. Standard Output and Input (`std::cout` and `std::cin`)
- `std::cout`: Outputs information to the console.
- `std::cin`: Receives input from the user.
- `<<`: Output stream operator.
- `>>`: Input stream operator.

```cpp
#include <iostream>

int main() {
    int age;
    std::cout << "Enter age: ";
    std::cin >> age;
    return 0;
}
```