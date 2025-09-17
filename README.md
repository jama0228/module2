# Module 2: Base Conversion Program

## Problem Statement
The goal of this module was to generalize the `to_binary()` function from Listing 9.8 (binary.c) into a new function called `to_base_n()`.  
The program converts an integer to any base from 2 to 16. Bases outside this range trigger an error message.  
For example, `to_base_n(129,16)` should display `0x81`, the hexadecimal equivalent of 129.

**Pros:**
- Recursive implementation is simple and works for all bases from 2 to 16.  
- Handles input validation and shows error messages for invalid bases.  
- Correctly adds prefixes for octal (`0`) and hexadecimal (`0x`) outputs.  

**Cons:**
- Recursion may use more stack space for very large numbers.  
- Iterative implementation could be more efficient for extremely large numbers.  

## Describe the Solution
The program uses a recursive function, `to_base_n()`, to print the digits of a number in the requested base.  
- Bases 2–16 are supported.  
- Octal numbers are prefixed with `0` and hexadecimal numbers with `0x`.  
- Input validation ensures only valid bases are processed, with an error message for invalid input.  

**Example usage:**
