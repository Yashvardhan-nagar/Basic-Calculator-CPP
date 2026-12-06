# Basic Calculator (C++)

A menu-driven console calculator written in C++ supporting basic arithmetic operations, error handling, input validation, and formatted decimal output.

## Features
- Menu-Driven Loop (do-while): Continuously displays operations until the user chooses to exit.
- Operations (switch-case):
  1. Addition (+)
  2. Subtraction (-)
  3. Multiplication (*)
  4. Division (/)
  5. Modulus (%)
  6. Exit
- Error Handling & Input Validation:
  - Prevents division and modulus by zero.
  - Handles non-numeric or out-of-range inputs gracefully using cin.clear() and cin.ignore().
- Formatted Output: Uses std::fixed and std::setprecision(2) for clean floating-point display.

## How to Compile and Run (Windows / MSYS2 UCRT64 / VS Code)
1. Open the terminal in the project folder (Basic_Calculator).
2. Compile the source file using g++:
   g++ BasicCalculator.cpp -o BasicCalculator.exe
3. Run the executable:
   .\BasicCalculator.exe

## Sample Output / Screenshots
- Basic arithmetic operations (+, -, *, /, %): Basic Calculation.png
- Error handling (division by zero / invalid input): Error Handling.png
- Menu loop and clean exit (6): Basic Calculation and EXIT...

## Author
- Name: Yashvardhan Nagar
- GitHub: https://github.com/Yashvardhan-nagar/Basic-Calculator-CPP