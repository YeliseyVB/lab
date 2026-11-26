# Function Calculator 

A C++ console application designed to compute a mathematical function over a specified range of arguments using file-based and manual input and output.

##  Project Overview
This project was developed following the **Waterfall SDLC model** (Requirements Analysis → System Design → Implementation → Testing → Deployment). The program reads calculation parameters from an input , validates the data, evaluates the mathematical function, and saves the formatted results to an output file.

## Features
* **File Input/Output:** Automatically reads initial parameters from `input.txt` and writes calculated values to `results.txt`.
* **Error & Edge-Case Handling:** Validates file availability and prevents invalid mathematical operations (such as division by zero or out-of-domain values).
* **Console Interface:** Displays execution status and calculation progress directly in the terminal.

## Example Usage

**`input.txt` (Input):**
```text
-2  2 0.5 3
```
*(Example: start x, end x, step h — replace with your actual input format)*

**`results.txt` (Output):**
```text
x = -2 | y = ...
x = -1 | y = ...
```

