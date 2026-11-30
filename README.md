Number Theory & Matrix Toolkit (C++)

A menu-driven C++ console application that bundles four classic mathematical algorithms: prime factorization, the division algorithm, the extended Euclidean algorithm, and 3×3 matrix inversion.

Table of Contents
Program Overview & Navigation
Features
1. Prime Factorization
2. Division Algorithm
3. Extended Euclidean Algorithm
4. 3×3 Matrix Inversion
Sample Runs
Build & Run
Performance Tip
Program Overview & Navigation

When the program starts, it enters a continuous loop and calls DisplayMenu(), presenting five options:

1. Program for the prime factorization of a natural number.
2. Program for the Division algorithm.
3. Program for the extended Euclidean algorithm.
4. Program for inverting a 3x3 matrix.
5. Exit.
Input validation: Select an option by entering a number from 1 to 5. If the number is outside this range, the program prints Enter valid command Please and shows the menu again.
Exiting: Selecting 5 prints Exiting the program... and terminates the application.
Features
1. Prime Factorization (PrimeFactors)

Usage: Enter a single natural number (an integer greater than 1).

How it works:

Implemented as a void recursive function that stores the resulting prime factors in a std::vector<long long>.
Data type choice: Uses long long (64-bit) instead of int (32-bit) to handle very large values without integer overflow, trading slightly higher memory usage for a much larger numerical range.
Algorithm:
If n ≤ 1 and no factors have been found yet, prints Integer should be greater than one!.
Otherwise, starting with divisor k = 2:
If k² > n, the remaining n is prime. It is added to the vector and the factors are printed.
If n mod k = 0, k is added to the vector and the function recurses with n / k.
Otherwise, it recurses with k + 1.
2. Division Algorithm (DivAlg)

Usage: Enter two integers a and b, where b must be non-zero.

How it works:

If b = 0, prints second input should be a non-zero integer and returns to the menu.
Computes the quotient q and remainder r such that
a = b·q + r,   0 ≤ r < |b|
To handle both positive and negative divisors correctly in C++, the division is cast to double and then std::floor is used when b > 0 and std::ceil when b < 0. The remainder is then computed as r = a − b·q.
3. Extended Euclidean Algorithm (ExtEucAlg)

Usage: Enter two integers a and b, where a ≥ b.

How it works:

If a < b, prints Error! read the message before inserted numbers! and returns to the menu.
Uses three 3-element integer arrays (U, V, and W), initialized to U = [a, 1, 0] and V = [b, 0, 1], to simultaneously compute the greatest common divisor d = gcd(a, b) and the Bézout coefficients x and y such that
a·x + b·y = d
Loops while V[0] > 0, updating the arrays via vector subtraction until V[0] = 0, then outputs d, x, and y from array U.
4. 3×3 Matrix Inversion (MatrixInversion3x3)

Usage: Enter nine real numbers (double) corresponding to the elements of a 3×3 matrix A, row by row (a₁₁ through a₃₃).

How it works:

Computes the determinant |A|. If |A| = 0, the matrix has no inverse and the program prints ERROR: the matrix is not invertable.
If |A| ≠ 0, it computes the nine entries of A⁻¹ using the adjugate (cofactor) formulas divided by the determinant, then prints the 3×3 result rounded to three decimal places (std::setprecision(3)).
Sample Runs
Program 1: Prime factorization
Input n	Output
30	2 3 5
31	31
8893	8893
12200	2 2 2 5 5 61
987654323	987654323
131317171919	19 19 101 3601579
Program 2: Division algorithm
(a, b)	Output (q, r)	Check
(123456, 321)	384, 192	0 ≤ r < |b|
(-123456, 321)	-385, 129	0 ≤ r < |b|
(123456, -321)	-384, 192	0 ≤ r < |b|
(-123456, -321)	385, 129	0 ≤ r < |b|
Program 3: Extended Euclidean algorithm
Input	Output
a = 8359, b = 4962	d = 1, x = -1877, y = 3162
a = 95243, b = 24138	d = 1, x = 461, y = -1819
n = p × q = 701 × 1051, e = 487	d = 1, x = 140, y = -211797
Program 4: Inverting a 3×3 matrix

Input matrix:

A = [  7.5  -1.5  -4.75 ]
    [ -4     1     2.5  ]
    [ -2.5   0.5   1.75 ]

Output:

The inverse of matrix A is:
2.000 1.000 4.000
3.000 5.000 1.000
2.000 0.000 6.000

How to run:

Install Visual Studio with the .NET desktop development workload.
Clone this repository or download it as a ZIP.
Open the .sln file in Visual Studio.
Press F5 (or click Start) to run.
Choose option 1 first. The sample data is only loaded when you select it, so the other options need it.

Performance Tip:

For large inputs such as n = 987654323 in the prime factorization program, switch the build configuration from Debug to Release in Visual Studio (via the Configuration Manager). Release mode enables compiler optimizations and runs noticeably faster on large values.
