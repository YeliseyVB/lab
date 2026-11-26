# Function Calculator (Laboratory Work 2)

A C++ console application designed to compute a mathematical function over a specified range of arguments using file-based input and output.

## 📋 Project Overview
This project was developed following the **Waterfall SDLC model** (Requirements Analysis → System Design → Implementation → Testing → Deployment). The program reads calculation parameters from an input file, validates the data, evaluates the mathematical function, and saves the formatted results to an output file.

## ✨ Features
* **File Input/Output:** Automatically reads initial parameters from `input.txt` and writes calculated values to `results.txt`.
* **Error & Edge-Case Handling:** Validates file availability and prevents invalid mathematical operations (such as division by zero or out-of-domain values).
* **Console Interface:** Displays execution status and calculation progress directly in the terminal.

## 📂 Project Structure
```text
lab/
├── labwork1/
│   ├── labratory 2 melnyk.cpp   # Main C++ source code
│   ├── input.txt                # Input parameters for the function
│   └── results.txt              # Generated calculation results
└── README.md                    # Project documentation
```

## 🚀 How to Build and Run

### Using Visual Studio (Windows)
1. Clone the repository:
   ```bash
   git clone https://github.com
   ```
2. Open the solution file (`labwork1.slnx`) in **Visual Studio**.
3. Ensure `input.txt` is placed in the working directory with valid input values.
4. Build and run the project (`Ctrl + F5`).
5. Check `results.txt` for the output.

### Using G++ (Command Line)
```bash
cd labwork1
g++ "labratory 2 melnyk.cpp" -o calculator
./calculator
```

## 📝 Example Usage

**`input.txt` (Input):**
```text
-2 2 1
```
*(Example: start x, end x, step h — replace with your actual input format)*

**`results.txt` (Output):**
```text
x = -2 | y = ...
x = -1 | y = ...
```

