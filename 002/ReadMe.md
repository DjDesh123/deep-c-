# C++ Fundamentals – Variables and Data Types

## 1. std::string
c++ uses std::string to store test as it apart of the c++ standard library. to use std::string you must do #include <string>. You can also dynamically change the size and unlike `char[]`, `std::string` manages its own memory..

```cpp
#include <string>

std::string name = "Deshawn";
name += " Johal";
```

## 2. Variable Declaration and Initialisation

- Declaration: Defines a variable's type and name.
- Initialisation: Gives a variable its initial value.

```cpp
int age;       // Declaration
int age = 21;  // Initialisation
```

Different initialisation methods:

```cpp
int a = 10;  // Copy
int b(10);   // Direct
int c{10};   // Brace
int d{};     // Zero initialisation
```

Brace initialisation prevents narrowing conversions.

## 3. Const and Constexpr

### const
- Value cannot be changed after initialisation.
- Can be initialised at runtime.

```cpp
const int age = 21;
```

### constexpr
- Value must be usable as a compile-time constant.
- Evaluated at compile time when used in a constant expression.

```cpp
constexpr int maxSize = 100;
```

**Difference:** `const` prevents modification; `constexpr` enables compile-time evaluation.

## 4. Type Conversion and Casting

Converting a value from one data type to another.

### Implicit conversion
- Happens automatically.

```cpp
int number = 10;
double result = number;
```

### Explicit conversion
- Programmer specifies the conversion.
- `static_cast` is preferred in modern C++.

```cpp
double number = 10.5;
int result = static_cast<int>(number);
```

Result: `10` (decimal portion removed).

## 5. Signed vs Unsigned Integers

### Signed
- Stores negative and positive numbers.
- Example: `int`, `int32_t`.

### Unsigned
- Stores zero and positive numbers only.
- Example: `unsigned int`, `uint32_t`.

| Type (32-bit) | Range |
|---|---|
| Signed | -2,147,483,648 to 2,147,483,647 |
| Unsigned | 0 to 4,294,967,295 |

Unsigned integers wrap around when exceeding their range.

Useful in embedded systems for registers, counters and bit manipulation.

## 6. Basic Data Representation

- Computers use binary (0 and 1).
- 1 bit = one binary digit.
- 1 byte = 8 bits.

### Binary
Uses base 2.

```text
00000101 = 5
```

### Integers
- Unsigned integers represent non-negative values.
- Signed integers commonly use two's complement.

### Floating Point
- `float` = typically 32 bits.
- `double` = typically 64 bits.
- Commonly follows IEEE 754.
- Cannot represent every decimal value precisely.

### Characters
- Characters are represented using numerical encodings.
- ASCII example: `'A' = 65`.
