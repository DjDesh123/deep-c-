# Deep C++ — Fundamentals to Advanced

To learn c++ and from simple to more complex concepts in my own free time. the daily projects are built to add a new conecpt whilst also creating a deeper understanding of prior concepts.

## Programme Overview

| Stage | Topic | Days |
|---|---|---|
| 1 | C++ Fundamentals | 1–7 |
| 2 | Object-Oriented Programming | 8–14 |
| 3 | Memory Management and Resource Ownership | 15–21 |
| 4 | Templates and Generic Programming | 22–28 |
| 5 | STL and Modern C++ | 29–35 |
| 6 | Advanced C++, Concurrency and Embedded Systems | 36–42 |

# Stage 1 — C++ Fundamentals

**Days 1–7**

The objective is to understand the language, how it is compiled, how data is represented and how basic programs are structured.

## Day 1 — Introduction to C++

### Learn
- What is C++?
- Differences between C and C++.
- C++ source files (`.cpp`) and header files (`.hpp`).
- How compilation and linking work.
- The `main()` function.
- Preprocessor directives and `#include`.
- Namespaces.
- Standard output and input using `std::cout` and `std::cin`.

### Project: Personal Information Application
Create a simple command-line application that:
- Welcomes the user.
- Requests basic information.
- Displays a formatted response.
- Uses standard input and output.

### Reinforcement
- Explain the difference between compilation and linking.
- Create a separate header and source file.
- Compile the application using a compiler directly and through CMake.

## Day 2 — Variables, Data Types and Constants

### Learn
- `int`, `float`, `double`, `char` and `bool`.
- `std::string`.
- Variable declaration and initialisation.
- `const` and `constexpr`.
- Type conversion and casting.
- Signed versus unsigned integers.
- Basic data representation.

### Project: Measurement Conversion Application
Build an application that converts:
- Celsius and Fahrenheit.
- Metres and kilometres.
- Kilograms and grams.

### Reinforcement
- Reuse your Day 1 application.
- Apply appropriate data types.
- Identify which variables should be constant.
- Investigate what happens when values exceed a type's range.

## Day 3 — Operators and Expressions

### Learn
- Arithmetic operators.
- Comparison operators.
- Logical operators.
- Increment and decrement.
- Operator precedence.
- Bitwise operators: `&`, `|`, `^`, `~`, `<<`, `>>`.
- Compound assignment operators.

### Project: Binary Calculator
Create a calculator that:
- Accepts two integer values.
- Performs arithmetic operations.
- Performs bitwise operations.
- Displays results.
- Handles invalid operations.

### Reinforcement
- Revisit constants and data types.
- Explain the difference between logical and bitwise operations.
- Investigate why bitwise operations are useful in embedded programming.

## Day 4 — Conditional Statements

### Learn
- `if`, `else if` and `else`.
- Nested conditions.
- `switch` statements.
- Ternary operators.
- Boolean logic.
- Compound conditions.

### Project: Access Control System
Create a simple access-control application:
- Users enter a PIN.
- The application validates the PIN.
- Incorrect attempts are counted.
- Access is temporarily locked after a maximum number of failures.

### Reinforcement
- Use functions to separate validation logic.
- Revisit Boolean expressions.
- Test boundary conditions and invalid input.

## Day 5 — Loops and Iteration

### Learn
- `for` loops.
- `while` loops.
- `do while` loops.
- Nested loops.
- `break` and `continue`.
- Loop counters and termination conditions.

### Project: Number Guessing Game
Implement:
- Random number generation.
- Difficulty settings.
- Attempt limits.
- Higher/lower feedback.
- Replay functionality.

### Reinforcement
- Implement the same operation using different loop types.
- Identify potential infinite loops.
- Explain when each loop type is appropriate.

## Day 6 — Functions

### Learn
- Function declarations and definitions.
- Parameters and return types.
- Pass by value.
- Function overloading.
- Default arguments.
- Variable scope.
- Local and global variables.
- Function prototypes.

### Project: Modular Measurement Converter
Expand the Day 2 converter:
- Separate each conversion into a function.
- Implement a menu system.
- Validate inputs.
- Separate declarations into headers and implementations into source files.

### Reinforcement
- Revisit Days 1–5.
- Explain why functions improve code organisation.
- Identify variable scope and lifetime.

## Day 7 — References and Pointers

### Learn
- Memory addresses.
- The address-of operator `&`.
- Dereferencing with `*`.
- Pointers and references.
- `nullptr`.
- Pass by reference versus pass by value.
- Basic pointer arithmetic.
- Pointer safety.

### Project: Memory Inspection Application
Create an application that:
- Declares different variables.
- Displays their values and addresses.
- Passes variables to functions using pointers and references.
- Modifies values through pointers.
- Demonstrates null pointers safely.

### Reinforcement
- Revisit functions and variable scope.
- Explain how pointers differ from references.
- Draw a simple diagram showing variables and their memory addresses.

### Stage 1 Milestone

You should now be comfortable writing small C++ applications, using functions, understanding basic memory addresses and organising code across multiple files.

---

# Stage 2 — Object-Oriented Programming

**Days 8–14**

The objective is to understand how C++ represents real-world concepts through classes and objects. This stage is particularly important for understanding the architecture of CSP4CMSIS.

## Day 8 — Classes and Objects

### Learn
- What is a class?
- What is an object?
- Attributes and methods.
- Object instantiation.
- Encapsulation.
- `public`, `private` and `protected`.
- Access specifiers.

### Project: Vehicle Management System
Create a `Car` class containing:
- Registration.
- Manufacturer.
- Model.
- Mileage.
- Methods to update and display information.

Create multiple car objects and demonstrate how their data is independent.

### Reinforcement
- Explain the difference between a class and an object.
- Revisit functions and data types.
- Identify why encapsulation is useful.

## Day 9 — Constructors and Destructors

### Learn
- Default constructors.
- Parameterised constructors.
- Member initialiser lists.
- Constructor overloading.
- Destructors.
- Object construction and destruction order.
- Object lifetime.

### Project: Device Management System
Create a device class:
- Initialise devices through constructors.
- Give devices unique identifiers.
- Display information when objects are created.
- Demonstrate when destructors are called.

### Reinforcement
- Revisit pointers and references.
- Investigate object lifetime and scope.
- Compare initialising a member in a constructor body with using an initialiser list.

## Day 10 — The `this` Pointer and Static Members

### Learn
- The `this` pointer.
- Instance members versus static members.
- Static functions.
- Const member functions.
- Object identity.

### Project: Device Inventory
Expand your device management system:
- Each device has individual properties.
- A static counter tracks the number of devices created.
- Add functions to retrieve device information.
- Prevent unnecessary modification of object state.

### Reinforcement
- Explain why static members belong to the class rather than an individual object.
- Revisit constructors and destructors.

## Day 11 — Inheritance

### Learn
- What inheritance is.
- Base classes and derived classes.
- Public inheritance.
- Protected inheritance.
- Private inheritance.
- Inherited member accessibility.
- Constructor and destructor behaviour in inheritance.

### Project: Vehicle Hierarchy
Create:
- A base `Vehicle` class.
- A derived `Car` class.
- A derived `Motorcycle` class.
- A derived `Truck` class.

Give each derived class its own properties and behaviour.

### Reinforcement
- Draw an inheritance diagram.
- Explain how public, protected and private inheritance differ.
- Identify when inheritance is appropriate.

## Day 12 — Polymorphism and Virtual Functions

### Learn
- What polymorphism means.
- Function overriding.
- Virtual functions.
- Pure virtual functions.
- Abstract classes.
- Virtual destructors.
- Runtime polymorphism.
- `override` and `final`.

### Project: Shape Calculation System
Create:
- An abstract `Shape` class.
- Derived `Circle`, `Rectangle` and `Triangle` classes.
- A virtual function to calculate area.
- A common interface to process different shapes.

### Reinforcement
- Revisit inheritance.
- Explain the difference between overloading and overriding.
- Investigate why virtual destructors matter.

## Day 13 — Operator Overloading

### Learn
- What operator overloading is.
- Overloading arithmetic operators.
- Overloading comparison operators.
- Overloading stream operators.
- Member versus non-member operator functions.
- Operator semantics.

### Project: Custom Vector Mathematics
Create a simple 2D vector class supporting:
- Vector addition.
- Vector subtraction.
- Scalar multiplication.
- Equality comparison.
- Formatted output using `std::cout`.

### Reinforcement
- Revisit classes and references.
- Explain why `operator<<` can behave differently depending on the class.
- Consider how overloaded operators improve readability.

## Day 14 — Composition and Object Relationships

### Learn
- Composition.
- Aggregation.
- Association.
- Dependency.
- Has-a versus is-a relationships.
- When to favour composition over inheritance.
- Basic UML class relationships.

### Project: Library Management System
Create:
- A `Library` class.
- A `Book` class.
- A `Member` class.
- A `Loan` class.

Implement book borrowing and returning.

### Reinforcement
- Revisit inheritance and polymorphism.
- Draw a UML class diagram.
- Explain which relationships are composition and which are association.

### Stage 2 Milestone

You should understand how C++ applications use classes, objects, constructors, inheritance, polymorphism and composition.

You should also be able to read code such as:

```cpp
class Sender : public CSProcessStatic<256>
```

and understand the basic object-oriented concepts involved.

---

# Stage 3 — Memory Management and Resource Ownership

**Days 15–21**

This stage is particularly important for embedded development. Memory is limited, object lifetimes matter, and dynamic allocation can introduce unpredictable behaviour.

## Day 15 — Stack and Heap Memory

### Learn
- Stack memory.
- Heap memory.
- Automatic storage duration.
- Dynamic storage duration.
- Stack allocation versus heap allocation.
- Object lifetime.
- Memory layout basics.
- Stack overflow.

### Project: Memory Allocation Demonstrator
Create an application that:
- Creates local variables.
- Creates dynamically allocated objects.
- Displays their addresses.
- Demonstrates object lifetime.
- Shows the difference between stack and heap allocation.

### Reinforcement
- Revisit pointers and constructors.
- Draw a memory layout diagram.
- Explain what happens when a function returns.

## Day 16 — Dynamic Memory Allocation

### Learn
- `new` and `delete`.
- `new[]` and `delete[]`.
- Dynamic object creation.
- Memory leaks.
- Dangling pointers.
- Double deletion.
- Allocation failure.
- Why manual memory management is difficult.

### Project: Dynamic Inventory
Create an inventory application that:
- Dynamically allocates storage for objects.
- Adds and removes entries.
- Resizes storage.
- Releases memory correctly.

Do not use `std::vector` yet. The purpose is to understand the underlying mechanics.

### Reinforcement
- Revisit pointers.
- Identify possible memory leaks.
- Test what happens when objects are removed or storage is resized.

## Day 17 — Copy Constructors and Assignment

### Learn
- Copy constructors.
- Copy assignment operators.
- Shallow copying.
- Deep copying.
- Default copy behaviour.
- Object ownership.
- Copying objects containing pointers.

### Project: Custom Dynamic Array
Create a class that:
- Allocates its own memory.
- Stores a collection of integers.
- Supports copying.
- Implements deep copying.
- Prevents two objects from incorrectly owning the same allocation.

### Reinforcement
- Revisit constructors and destructors.
- Explain why shallow copying can cause double deletion.
- Test copying and modifying independent objects.

## Day 18 — Move Semantics

### Learn
- Lvalues and rvalues.
- Rvalue references (`&&`).
- Move constructors.
- Move assignment.
- `std::move`.
- Copying versus moving.
- Resource transfer.

### Project: Movable Buffer
Create a buffer class that:
- Owns a dynamically allocated array.
- Supports copying.
- Supports moving.
- Transfers ownership without unnecessary copying.
- Leaves moved-from objects in a valid state.

### Reinforcement
- Revisit Day 17.
- Compare copy and move operations.
- Explain why move semantics can improve performance.

## Day 19 — RAII and Smart Pointers

### Learn
- Resource Acquisition Is Initialization (RAII).
- Resource ownership.
- `std::unique_ptr`.
- `std::shared_ptr`.
- `std::weak_ptr`.
- Ownership transfer.
- Scope-based resource management.

### Project: Resource Management Application
Create a system that:
- Manages dynamically allocated objects using smart pointers.
- Demonstrates exclusive ownership.
- Demonstrates shared ownership.
- Uses weak pointers to avoid circular ownership.
- Compares smart pointers with manual allocation.

### Reinforcement
- Revisit destructors and move semantics.
- Explain why RAII is useful.
- Identify when shared ownership is unnecessary.

## Day 20 — Const Correctness and References

### Learn
- Const variables.
- Const pointers.
- Pointers to const data.
- Const member functions.
- Const references.
- Reference lifetime.
- Returning references safely.
- `constexpr` revisited.

### Project: Read-Only Configuration System
Create a configuration class:
- Stores device configuration.
- Provides read-only access to settings.
- Prevents accidental modification.
- Supports safe copying and passing by reference.

### Reinforcement
- Revisit classes, pointers and references.
- Identify where const correctness improves safety.
- Explain the difference between `const int*` and `int* const`.

## Day 21 — Memory Safety and Debugging

### Learn
- Undefined behaviour.
- Buffer overflows.
- Use-after-free.
- Memory leaks.
- Dangling references.
- AddressSanitizer.
- UndefinedBehaviourSanitizer.
- Debugging memory issues.
- Basic memory profiling.

### Project: Memory-Safe Data Manager
Take your Day 16–18 dynamic array and:
- Identify and fix memory-management problems.
- Test invalid access.
- Use sanitizers.
- Implement safe bounds checking.
- Test repeated allocation and deallocation.

### Reinforcement
- Revisit all memory-management concepts.
- Write a short explanation of how your class manages ownership.
- Identify situations where dynamic allocation should be avoided.

### Stage 3 Milestone

You should understand how C++ manages memory, how objects own resources, how copying and moving work, and why RAII is important.

You should also begin understanding why embedded applications often prefer predictable, statically allocated memory.

---

# Stage 4 — Templates and Generic Programming

**Days 22–28**

This stage directly prepares you for reading CSP4CMSIS. Templates are fundamental to understanding generic classes, compile-time parameters and reusable C++ components.

## Day 22 — Function Templates

### Learn
- What templates are.
- Function templates.
- Template parameters.
- Type deduction.
- Explicit template arguments.
- Multiple template parameters.
- Compile-time versus runtime behaviour.

### Project: Generic Calculator
Create generic functions supporting:
- Addition.
- Subtraction.
- Multiplication.
- Comparison.
- Finding the maximum and minimum values.

Support multiple data types.

### Reinforcement
- Revisit function overloading.
- Compare function overloading with function templates.
- Explain how the compiler determines template types.

## Day 23 — Class Templates

### Learn
- Class templates.
- Template type parameters.
- Template instantiation.
- Generic class design.
- Multiple template parameters.
- Template definitions in header files.
- Compile-time type checking.

### Project: Generic Storage Container
Create a templated container that can store:
- Integers.
- Floating-point numbers.
- Strings.
- Custom objects.

Implement basic insertion, retrieval and removal.

### Reinforcement
- Revisit Day 22.
- Compare function templates and class templates.
- Explain why templates improve code reuse.

## Day 24 — Non-Type Template Parameters

### Learn
- Non-type template parameters.
- Compile-time integer parameters.
- `std::size_t`.
- Compile-time constants.
- Static arrays.
- `static_assert`.
- Template parameter constraints.

### Project: Fixed-Size Buffer
Create:

```cpp
template <typename T, std::size_t Size>
class FixedBuffer {
    // Your implementation
};
```

Implement:
- Fixed capacity.
- Insertion and retrieval.
- Bounds checking.
- Compile-time capacity.
- No dynamic allocation.

### Reinforcement
- Revisit class templates.
- Explain the difference between a type template parameter and a non-type template parameter.
- Investigate why fixed-size buffers are useful in embedded systems.

## Day 25 — Template Specialisation

### Learn
- Full template specialisation.
- Partial template specialisation.
- Specialisation rules.
- Template overload resolution.
- When specialisation is appropriate.

### Project: Generic Device Handler
Create a generic device handler supporting different data types.

Introduce special behaviour for selected types through template specialisation.

### Reinforcement
- Revisit Days 22–24.
- Identify when a generic implementation is sufficient.
- Explain why specialised behaviour might be necessary.

## Day 26 — Operator Overloading with Templates

### Learn
- Templated operator functions.
- Templated classes with overloaded operators.
- Generic comparison.
- Generic arithmetic.
- Type compatibility.
- Friend functions and templates.

### Project: Generic Mathematical Vector
Expand your Day 13 vector:
- Support multiple numeric types.
- Implement generic arithmetic.
- Add comparison operators.
- Add stream output.
- Test integer and floating-point vectors.

### Reinforcement
- Revisit operator overloading.
- Revisit class templates.
- Explain how template parameters influence the generated type.

## Day 27 — Variadic Templates and Parameter Packs

### Learn
- Variadic templates.
- Parameter packs.
- Pack expansion.
- Fold expressions.
- Recursive template patterns.
- `sizeof...`.

### Project: Generic Logging Utility
Build a logging function that:
- Accepts a variable number of arguments.
- Supports different data types.
- Formats output.
- Uses fold expressions where appropriate.

### Reinforcement
- Revisit function templates.
- Explain how variadic templates differ from ordinary variadic functions.
- Investigate compile-time expansion.

## Day 28 — Templates, Inheritance and Compile-Time Design

### Learn
- Template inheritance.
- Templated base classes.
- CRTP (Curiously Recurring Template Pattern).
- Static polymorphism.
- Runtime versus compile-time polymorphism.
- Compile-time assertions.
- Basic template metaprogramming.

### Project: Static Process Framework
Create a simplified process framework inspired by CSP4CMSIS:

```cpp
template <std::size_t StackWords>
class Process {
public:
    virtual void run() = 0;

    constexpr std::size_t stackWords() const {
        return StackWords;
    }

    virtual ~Process() = default;
};
```

Create derived process classes with different stack sizes.

Investigate how the template parameter affects the resulting type and how the compiler handles compile-time constants.

### Reinforcement
- Revisit inheritance, virtual functions and templates.
- Compare static and runtime polymorphism.
- Explain what `Process<128>` and `Process<256>` represent.

### Stage 4 Milestone

You should now understand:
- `template <typename T>`.
- `template <std::size_t N>`.
- Class and function templates.
- Template specialisation.
- Variadic templates.
- Static polymorphism.
- Compile-time parameters.

This is a major milestone because these concepts appear throughout CSP4CMSIS.

---

# Stage 5 — Standard Template Library and Modern C++

**Days 29–35**

The objective is to understand the tools provided by modern C++, how to use standard containers and algorithms, and how modern language features improve software design.

## Day 29 — Standard Template Library: Containers

### Learn
- What the STL is.
- `std::array`.
- `std::vector`.
- `std::list`.
- `std::deque`.
- `std::map`.
- `std::unordered_map`.
- Container selection and trade-offs.

### Project: Inventory Management System
Build an inventory application using STL containers:
- Store objects in a vector.
- Search objects using maps.
- Add and remove entries.
- Display the inventory.
- Compare different container types.

### Reinforcement
- Revisit your Day 16 dynamic array.
- Compare your implementation with `std::vector`.
- Explain when fixed-size `std::array` might be preferable.

## Day 30 — Iterators and Algorithms

### Learn
- What iterators are.
- Iterator categories.
- `begin()` and `end()`.
- `std::sort`.
- `std::find`.
- `std::count`.
- `std::for_each`.
- `std::transform`.
- Algorithm complexity.

### Project: Data Processing Application
Create a system that:
- Stores a collection of sensor readings.
- Sorts readings.
- Searches for specific values.
- Calculates statistics.
- Filters values based on conditions.

### Reinforcement
- Revisit STL containers.
- Implement some algorithms manually and compare them with STL alternatives.
- Explain iterator usage.

## Day 31 — Strings and File Handling

### Learn
- `std::string`.
- String manipulation.
- String streams.
- `std::ifstream`.
- `std::ofstream`.
- `std::fstream`.
- Reading and writing files.
- File error handling.
- Serialisation basics.

### Project: Configuration and Logging System
Build an application that:
- Reads configuration from a file.
- Stores settings.
- Writes application logs.
- Handles missing files.
- Saves data between executions.

### Reinforcement
- Revisit functions, classes and STL.
- Separate file-handling logic into its own class.
- Test invalid and corrupted input.

## Day 32 — Lambda Expressions and Functional Features

### Learn
- Lambda syntax.
- Capture by value.
- Capture by reference.
- Capture lists.
- Generic lambdas.
- `std::function`.
- Passing functions as parameters.
- Higher-order functions.

### Project: Sensor Data Analysis
Create a sensor processing application:
- Store readings.
- Filter readings using lambdas.
- Sort using custom comparison functions.
- Calculate values using algorithms.
- Allow different processing rules.

### Reinforcement
- Revisit iterators and STL algorithms.
- Explain the difference between capturing by value and reference.
- Compare lambdas with ordinary functions.

## Day 33 — Modern C++ Features

### Learn
- `auto`.
- `decltype`.
- Range-based for loops.
- `nullptr`.
- `enum class`.
- Structured bindings.
- `constexpr`.
- `noexcept`.
- `std::optional`.
- `std::variant`.

### Project: Device State Management
Build a device monitoring application:
- Use scoped enumerations for device states.
- Use optional values for readings that may be unavailable.
- Use variants for different sensor reading types.
- Use structured bindings where appropriate.

### Reinforcement
- Revisit templates and data types.
- Explain why `enum class` is safer than traditional enumerations.
- Investigate which modern C++ features are supported by your embedded compiler.

## Day 34 — Exception Handling and Error Management

### Learn
- Exceptions.
- `try`, `catch` and `throw`.
- Standard exception types.
- Exception propagation.
- Exception safety.
- Error codes.
- `std::expected` where supported.
- Embedded systems and exception trade-offs.

### Project: Fault-Tolerant Device Manager
Build a device manager that:
- Detects invalid configurations.
- Handles failed operations.
- Reports errors.
- Prevents invalid state transitions.
- Uses an appropriate error-handling strategy.

### Reinforcement
- Revisit constructors and destructors.
- Investigate RAII during exception handling.
- Compare exceptions with explicit error codes.

## Day 35 — Build Systems, Linking and Debugging

### Learn
- CMake fundamentals.
- Source and header organisation.
- Static libraries.
- Shared libraries.
- Linking.
- Compiler flags.
- Debug and release builds.
- Compiler warnings.
- Debugging with breakpoints.
- Unit testing.

### Project: Reorganise an Existing Project
Take one of your earlier projects and:
- Separate it into libraries and application code.
- Create a clean CMake structure.
- Add compiler warnings.
- Introduce unit tests.
- Build debug and release versions.
- Document the build process.

### Reinforcement
- Revisit compilation and linking from Day 1.
- Investigate common linker errors.
- Explain the difference between a compiler error and a linker error.

### Stage 5 Milestone

You should be comfortable using standard C++ containers, algorithms, lambdas, file handling and modern language features. You should also be able to organise a reasonably sized C++ project.

---

# Stage 6 — Advanced C++, Concurrency and Embedded Systems

**Days 36–42**

The final stage moves towards the concepts most relevant to your dissertation and embedded development.

The objective is to understand how C++ interacts with operating systems, threads, synchronisation, memory constraints and hardware.

## Day 36 — Threads and Concurrency Fundamentals

### Learn
- What concurrency means.
- Processes versus threads.
- Parallelism versus concurrency.
- `std::thread`.
- Thread creation.
- Thread execution.
- `join()` and `detach()`.
- Shared state.
- Thread lifetime.

### Project: Multi-Threaded Sensor Simulator
Create an application where:
- Multiple threads simulate sensors.
- Each sensor produces readings.
- A main thread collects the readings.
- Threads execute independently.

### Reinforcement
- Revisit classes and functions.
- Explain the difference between a process and a thread.
- Identify what happens when a thread is not joined.

## Day 37 — Synchronisation and Race Conditions

### Learn
- Race conditions.
- Critical sections.
- `std::mutex`.
- `std::lock_guard`.
- `std::unique_lock`.
- Deadlocks.
- Atomic operations.
- `std::atomic`.
- Thread safety.

### Project: Thread-Safe Shared Inventory
Expand your sensor simulator:
- Multiple threads update shared data.
- Protect shared resources.
- Introduce and identify a race condition.
- Fix the race condition using mutexes.
- Compare mutexes and atomic variables.

### Reinforcement
- Revisit Day 36.
- Explain why shared data creates concurrency problems.
- Draw a simple timeline showing two threads accessing the same resource.

## Day 38 — Condition Variables and Message Passing

### Learn
- Condition variables.
- `std::condition_variable`.
- Producer-consumer architecture.
- Blocking operations.
- Message queues.
- Synchronisation.
- Deadlock and starvation.
- Bounded buffers.

### Project: Producer-Consumer System
Create:
- A producer thread generating messages.
- A consumer thread processing messages.
- A shared bounded queue.
- Synchronisation using condition variables.
- Blocking when the queue is full or empty.

### Reinforcement
- Revisit mutexes and threads.
- Explain the difference between polling and blocking.
- Identify how producer-consumer systems relate to CSP channels.

## Day 39 — Communication Sequential Processes (CSP)

### Learn
- What CSP is.
- Processes and concurrency.
- Synchronous communication.
- Channels.
- Input and output channel ends.
- Rendezvous communication.
- Parallel composition.
- Deadlock.
- Communication guards and ALT.
- CSP compared with shared-memory concurrency.

### Project: Simplified CSP Communication Framework
Build a small message-passing framework:
- Create a channel abstraction.
- Create an input end and output end.
- Implement message transmission.
- Implement blocking communication.
- Create sender and receiver processes.
- Run multiple processes concurrently.

### Reinforcement
- Revisit Days 36–38.
- Compare a shared queue with synchronous channel communication.
- Explain why a channel can separate the sender from the receiver.
- Draw a process communication diagram.

## Day 40 — Embedded C++ and Resource-Constrained Programming

### Learn
- Embedded C++.
- Static versus dynamic allocation.
- Stack sizing.
- Memory alignment.
- `volatile`.
- Hardware registers.
- Interrupts and interrupt-safe design.
- Deterministic execution.
- Real-time constraints.
- C++ on microcontrollers.
- C++ standard library considerations in embedded environments.

### Project: Embedded Device Framework
Create a small embedded-style framework, initially on your desktop:
- Fixed-size buffers.
- Statically allocated objects.
- No dynamic memory allocation.
- Device state management.
- A simulated hardware interface.
- Compile-time configuration.

Where practical, investigate how the framework could be built for an STM32 target.

### Reinforcement
- Revisit Days 15–21.
- Explain why dynamic allocation may be undesirable in some embedded systems.
- Investigate memory alignment and stack requirements.

## Day 41 — RTOS Concepts and Embedded Concurrency

### Learn
- What an RTOS is.
- Tasks and threads.
- Task scheduling.
- Priorities.
- Context switching.
- Task stacks.
- Static and dynamic task allocation.
- RTOS synchronisation primitives.
- Semaphores.
- Queues.
- CMSIS-RTOS2 fundamentals.
- FreeRTOS fundamentals.

### Project: Multi-Task Embedded Simulation
Create a simulated embedded application with:
- Multiple tasks.
- Different task priorities.
- Periodic sensor readings.
- A communication mechanism.
- Synchronisation.
- Static task configuration where supported.

If using a desktop implementation, use threads and synchronisation primitives to model the behaviour before moving to an RTOS.

### Reinforcement
- Revisit concurrency and CSP.
- Compare an ordinary operating-system thread with an RTOS task.
- Explain the importance of task stack allocation.

## Day 42 — Bringing Everything Together

### Learn
Review and connect:
- Classes and inheritance.
- Constructors and destructors.
- Virtual functions.
- Templates.
- Compile-time parameters.
- Pointers and references.
- Memory ownership.
- Static allocation.
- Operator overloading.
- Threads and synchronisation.
- CSP communication.
- Embedded and RTOS concepts.

### Final Project: Miniature CSP Process Framework

Build a small framework inspired by the architecture of CSP4CMSIS.

Requirements:

1. Create an abstract process base class.
2. Create a templated static process class.
3. Allow a compile-time stack-size parameter.
4. Create sender and receiver process classes.
5. Implement typed channel input and output ends.
6. Implement message transmission.
7. Support multiple concurrent processes.
8. Avoid dynamic allocation where practical.
9. Document memory ownership and object lifetimes.
10. Test communication and synchronisation.

### Reinforcement
- Draw the class diagram.
- Draw the communication architecture.
- Explain how templates are used.
- Explain how inheritance is used.
- Explain how channel communication works.
- Identify how your implementation differs from CSP4CMSIS.
- Document what you would improve.

### Final Milestone

You should have a much stronger understanding of C++ and be able to investigate unfamiliar codebases without having to stop at every unfamiliar language feature.

---

## Stage 1 — Fundamentals
- [ ] Day 1 — Introduction to C++
- [ ] Day 2 — Variables and data types
- [ ] Day 3 — Operators and expressions
- [ ] Day 4 — Conditional statements
- [ ] Day 5 — Loops and iteration
- [ ] Day 6 — Functions
- [ ] Day 7 — References and pointers

## Stage 2 — Object-Oriented Programming
- [ ] Day 8 — Classes and objects
- [ ] Day 9 — Constructors and destructors
- [ ] Day 10 — `this` pointer and static members
- [ ] Day 11 — Inheritance
- [ ] Day 12 — Polymorphism and virtual functions
- [ ] Day 13 — Operator overloading
- [ ] Day 14 — Composition and object relationships

## Stage 3 — Memory Management
- [ ] Day 15 — Stack and heap
- [ ] Day 16 — Dynamic memory allocation
- [ ] Day 17 — Copy constructors and assignment
- [ ] Day 18 — Move semantics
- [ ] Day 19 — RAII and smart pointers
- [ ] Day 20 — Const correctness and references
- [ ] Day 21 — Memory safety and debugging

## Stage 4 — Templates
- [ ] Day 22 — Function templates
- [ ] Day 23 — Class templates
- [ ] Day 24 — Non-type template parameters
- [ ] Day 25 — Template specialisation
- [ ] Day 26 — Templated operator overloading
- [ ] Day 27 — Variadic templates
- [ ] Day 28 — Templates and compile-time design

## Stage 5 — STL and Modern C++
- [ ] Day 29 — STL containers
- [ ] Day 30 — Iterators and algorithms
- [ ] Day 31 — Strings and file handling
- [ ] Day 32 — Lambda expressions
- [ ] Day 33 — Modern C++ features
- [ ] Day 34 — Exception handling
- [ ] Day 35 — Build systems and debugging

## Stage 6 — Advanced and Embedded
- [ ] Day 36 — Threads and concurrency
- [ ] Day 37 — Synchronisation and race conditions
- [ ] Day 38 — Condition variables and message passing
- [ ] Day 39 — Communication Sequential Processes
- [ ] Day 40 — Embedded C++
- [ ] Day 41 — RTOS concepts and embedded concurrency
- [ ] Day 42 — Miniature CSP process framework

---

## The End Goal

This programme isn't about becoming an expert in every single C++ feature in 42 days. It is about developing enough understanding that you can independently investigate, design, implement and debug increasingly complex C++ systems.

The most important outcome is being able to look at something like:

```cpp
template <std::size_t StackWords>
class CSProcessStatic : public CSProcess {
    // ...
};
```

and understand what the compiler is doing, why the class is designed that way, how the memory is managed and what implications that has for an embedded system.

**Don't rush the stages. Understanding one concept properly is worth more than ticking off five concepts you cannot explain.**