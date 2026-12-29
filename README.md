# College Attendance Alert & Defaulter Tracking System (C++)

An Object-Oriented C++ console application designed to automate student attendance tracking, enforce the mandatory 75% college attendance rule, generate parent alert notices, and calculate exact recovery lectures for defaulters.

## Key Features
- **Multi-Student Batch Processing:** Uses an array of objects (`class student`) to handle multiple students in a single session.
- **Automated Percentage Calculation:** Computes real-time attendance percentages across total conducted lectures.
- **Defaulter Alert System (<75%):** Automatically flags students below 75% and generates parent SMS alert notices.
- **75% Recovery Calculator:** Uses `(3 * total_classes) - (4 * attended_class)` to display the exact number of consecutive lectures a defaulter must attend to regain 75% eligibility.

## Challenges & What I Learned
- Stored parent mobile numbers as `char` arrays instead of `int` to prevent 16-bit integer overflow in Turbo C++.
- Implemented string matching (`strcmp`) to handle flexible text inputs (`yes`, `Yes`, `YES`).
- Applied core OOP concepts (`class`, encapsulation, member functions, and arrays of objects) to solve a real institutional problem.
