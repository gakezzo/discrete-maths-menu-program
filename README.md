# discrete-maths-menu-program
Discrete Mathematics Menu Program (C++, Visual Studio)

Program Overview & Navigation
When the program starts, it enters a continuous loop and calls the DisplayMenu() function, presenting five options:
	Program for the prime factorization of a natural number.
	Program for the Division algorithm.
	Program for the extended Euclidean algorithm.
	Program for inverting a 3x3 matrix.
	Exit.
	Input Validation: You will be prompted to select an option by entering a number from 1 to 5. If you enter a number outside of this range, the program displays "Enter valid command Please" and re-displays the menu.
	Exiting: Selecting 5 prints "Exiting the program..." and terminates the application.
Feature Breakdown & Implementation Details
Option 1: Prime Factorization (PrimeFactors)
	Usage: Enter a single natural number (integer greater than 1).
	How it works:
	Implemented as a void recursive function using std::vector<long long> to store the resulting prime factors.
	Data Type Choice: Uses long long (64-bit) rather than standard int (32-bit) to handle very large test values without integer overflow, trading slightly higher memory usage for a much larger numerical range.
	Algorithm: First checks if n≤1 (outputting "Integer should be greater than one!" if no factors have been found yet). Otherwise, starting with divisor k=2, it checks if k^2>n. If so, the remaining n is prime, gets added to the vector, and the factors are printed. If n (mod k)=0, k is added to the vector and the function recurses with n/k. Otherwise, it recurses with k+1.
Option 2: Division Algorithm (DivAlg)
	Usage: Enter two integers a and b, where the second integer (b) must be non-zero.
	How it works:
	If b=0, the program displays "second input should be a non-zero integer" and returns to the menu.
	Computes the quotient q and remainder r satisfying a=bq+r with 0≤r<|b|.
	To handle both positive and negative divisors accurately in C++, it casts the division to double and uses std::floor when b>0 and std::ceil when b<0, then calculates r=a-bq.
Option 3: Extended Euclidean Algorithm (ExtEucAlg)
	Usage: Enter two integers a and b, where a≥b.
	How it works:
	If a<b, the program prints "Error! read the message before inserted numbers!" and returns to the menu.
	Uses three 3-element integer arrays (U, V, and W) initialized to U=[a,1,0] and V=[b,0,1] to simultaneously compute the Greatest Common Divisor (d=gcd⁡(a,b)) and Bézout's identity coefficients (x and y such that ax+by=d).
	Loops while V[0]>0, updating the arrays via vector subtraction until V[0]=0, then outputs d, x, and y from array U.
Option 4: 3×3 Matrix Inversion (MatrixInversion3x3)
	Usage: Enter nine real numbers (double) corresponding to the elements of a 3×3 matrix A row by row (a_11 through a_33).
	How it works:
	Computes the determinant |A|. If |A|=0, the matrix has no inverse and the program displays "ERROR: the matrix is not invertable".
	If |A|≠0, it calculates the nine components of the inverse matrix A^(-1) using the adjugate (cofactor) formulas divided by the determinant, printing the resulting 3×3 matrix rounded to three decimal places (std::setprecision(3)).

