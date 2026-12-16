# Operators and Expressions

## Arithmetic operators.
These are used to preform mathamatical operations 
- + is addition
- - is subtraction
- * is multiplication
- / is division
- % is modulus

## Comparison operators.
to compare two values and return a boolean 
- == is equal to
- != is not equal to
- > is greater than 
- < is less than
- >= is greater than or equal to
- <= is less than or equal to 

## Logical operators.
used to combine or invert boolean expressions
- && is logical AND
- || is logical OR
- ! is logical NOT

a important c++ conecpt is that if the first condiiton is false in an logical AND situation then the second condition isnt evaluated.

## Increment and decrement.
increase or decrease an integer by one 
- ++a means pre increment
- a++ means post increment
- --a means pre decrement
- a-- means post decrement
prefix increments first then returns ipdated values whiles postifx return the original value then increments
## Operator precedence.
- () parentheses are evaluated first.
- <<, >> bitwise shifts.
- <, >, <=, >= comparison operators.
- ==, != equality operators.
- & bitwise AND
- ^ bitwise XOR
- | bitwise OR
- =, +=, -=, *=, /= assignment operators
## Bitwise operators: `&`, `|`, `^`, `~`, `<<`, `>>`.
- & bitwise AND: returns 1 when both corresponding bits are 1
- | bitwise OR: returns 1 when either corresponding bit is 1
- ^ bitwise XOR: returns 1 when corresponding bits are different
- ~ bitwise NOT: inverts every bit (0 becomes 1 and 1 becomes 0)
- << left shift: moves bits to the left, filling empty lower bits with 0
- >> right shift: moves bits to the right

## Compound assignment operators.
Combine an arithmetic or bitwise operation with assignment to update a variable
- += adds a value and assigns the result.
- -= subtracts a value and assigns the result.
- *= multiplies a value and assigns the result.
- /= divides a value and assigns the result.
- %= calculates the remainder and assigns the result.
- &=, |=, ^= perform bitwise operations and assign the result.
- <<=, >>= shift bits and assign the result.