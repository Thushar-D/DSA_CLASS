# DSA_CLASS
Data Structures and Applications – Assignment 1

Subject Code: 1BCS305
Department: Artificial Intelligence and Machine Learning
College: Acharya Institute of Technology
Academic Year: 2026–2027
Semester: III Semester

Overview

This repository contains four C programming experiments based on fundamental concepts of Data Structures and Applications. Each experiment demonstrates different techniques for organizing, storing and processing data.

List of Experiments

1. Dynamic Student Record Management
2. Employee Payment System Using Union
3. Addition of Two Polynomials
4. Sparse Matrix Representation and Transposition

---

Experiment 1: Dynamic Student Record Management (B1)

Objective

To implement a student information system using structures and dynamic memory allocation.

Concepts

- Structures
- Pointers
- malloc()
- realloc()
- free()
- Pointer arithmetic

Expected Output

Enter number of students: 3
Enter roll, name, marks: 1 Asha 88
Enter roll, name, marks: 2 Ravi 72
Enter roll, name, marks: 3 Meera 95

Average marks: 85.00
Topper: Meera (Roll 3, Marks 95.00)

Add 2 more students? (y/n): y
Enter roll, name, marks: 4 Kiran 60
Enter roll, name, marks: 5 Tara 91

Updated average marks: 81.20

Result

The student management program was implemented successfully. It uses dynamic memory to maintain student records, calculates the class average and identifies the highest-scoring student. Additional records can be accommodated using memory reallocation.

---

Experiment 2: Employee Payment System Using Union (B2)

Objective

To create an employee database using structures and unions and calculate employee payments according to their employment category.

Concepts

- Structures
- Unions
- Enumerations
- Dynamic memory allocation

Expected Output

Enter number of employees: 2

Enter employee name and ID: Ravi 101
Enter type (0-Full Time, 1-Contract): 0
Enter monthly salary: 30000

Enter employee name and ID: Asha 102
Enter type (0-Full Time, 1-Contract): 1
Enter hourly rate and hours worked: 200 80

----- EMPLOYEE PAYSLIPS -----

Name: Ravi
Employee ID: 101
Total Pay: 30000.00

Name: Asha
Employee ID: 102
Total Pay: 16000.00

Total Salary Bill: 46000.00

Result

The employee database was developed successfully using a union inside a structure. The program determines the payment based on employee type and calculates the overall monthly salary expenditure.

---

Experiment 3: Polynomial Addition Using Arrays (B3)

Objective

To perform addition of two polynomials by representing their coefficients using arrays.

Concepts

- Arrays
- Structures
- User-defined functions
- Polynomial operations

Expected Output – Test Case 1

Enter degree of first polynomial: 4
Enter coefficients from highest power to constant:
3 0 2 0 1

Enter degree of second polynomial: 3
Enter coefficients from highest power to constant:
5 -2 0 4

First Polynomial: 3x^4 + 2x^2 + 1
Second Polynomial: 5x^3 - 2x^2 + 4

Sum of Polynomials: 3x^4 + 5x^3 + 5

Expected Output – Test Case 2

Enter degree of first polynomial: 2
Enter coefficients from highest power to constant:
4 3 5

Enter degree of second polynomial: 2
Enter coefficients from highest power to constant:
-4 2 1

First Polynomial: 4x^2 + 3x + 5
Second Polynomial: -4x^2 + 2x + 1

Sum of Polynomials: 5x + 6

Result

Polynomial addition was performed successfully using coefficient arrays. Corresponding powers are added together, and terms having zero coefficients are excluded from the final expression.

---

Experiment 4: Sparse Matrix and Fast Transpose (B4)

Objective

To store a sparse matrix in triple representation and obtain its transpose using the fast transpose technique.

Concepts

- Sparse matrices
- Structures
- Triple representation
- row_terms[]
- starting_pos[]
- Fast transpose algorithm

Input Matrix

5 0 0
0 0 3
2 0 7

Expected Output

Original Matrix Triples:

Row    Column    Value
3      3         4
0      0         5
1      2         3
2      0         2
2      2         7

row_terms array:
2 0 2

starting_pos array:
1 3 3

Transposed Matrix Triples:

Row    Column    Value
3      3         4
0      0         5
0      2         2
2      1         3
2      2         7

The transposed triples are already in row-major order.

Result

The sparse matrix was represented using triples, storing only non-zero values. Fast transpose was performed using the counting and starting-position technique, producing the transposed representation directly in row-major order.

---

How to Compile and Run

Use GCC to compile each C source file.

Program| Compilation Command
B1| "gcc B1.c -o B1"
B2| "gcc B2.c -o B2"
B3| "gcc B3.c -o B3"
B4| "gcc B4.c -o B4"

Run the programs using:

./B1
./B2
./B3
./B4

Folder Structure

Assignment1DSA_YOURUSN/
│
├── B1.c
├── B2.c
├── B3.c
├── B4.c
└── README.md

Overall Conclusion

The four experiments provide practical understanding of different data structure concepts in C. They demonstrate how structures, unions, pointers, dynamic memory allocation, polynomial operations and sparse matrix techniques can be applied to solve programming problems.

The assignment strengthens the understanding of memory management, data representation and efficient processing of information.

---

Course: Data Structures and Applications
Assignment: 1
Language: C
