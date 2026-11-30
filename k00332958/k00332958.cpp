#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

void DisplayMenu();
void PrimeFactors(long long n, std::vector<long long>& factors, long long k);
void DivAlg(int a, int b);
void ExtEucAlg(int a, int b);
void MatrixInversion3x3(double a11, double a12, double a13, double a21,
    double a22, double a23, double a31, double a32,
    double a33);


int main()
{
    int option;
    bool exitProgram = true; 
    while (exitProgram)
    {
        DisplayMenu();
        std::cout << "\nSelect an option: " << std::endl;
        std::cin >> option;

        switch (option)
        {
        case 1:
        {
            std::vector<long long> factors;
            long long number;

            std::cout << "Enter an integer: " << std::endl;
            std::cin >> number;

            PrimeFactors(number, factors, 2);
            break;
        }
        case 2:
            int a, b;
            std::cout << "Enter two integers the second one should be non-zero "
                << std::endl;

            std::cin >> a >> b;

            DivAlg(a, b);
            break;
        case 3:
            std::cout << "Enter two integers the first one should be greater or equal to "
                "the second one "
                << std::endl;

            std::cin >> a >> b;

            ExtEucAlg(a, b);
            break;
        case 4:
            double a11, a12, a13, a21, a22, a23, a31, a32, a33;
            std::cout << "Enter nine numbers for matrix A" << std::endl;

            std::cin >> a11 >> a12 >> a13 >> a21 >> a22 >> a23 >> a31 >> a32 >> a33;

            MatrixInversion3x3(a11, a12, a13, a21, a22, a23, a31, a32, a33);
            break;
        case 5:
            exitProgram = false;
            std::cout << "Exiting the program..." << std::endl;
            break;
        default:
            std::cout << "Enter valid command Please" << std::endl;
            break;
        }
    }
}

void DisplayMenu()
{
    std::cout << "\t\t\t\t\t\t\t MENU " << std::endl;
    std::cout << "\t\t\t\t1.Program for the prime factorization of a natural number." << std::endl;
    std::cout << "\t\t\t\t2.Program for the Division algorithm." << std::endl;
    std::cout << "\t\t\t\t3.Program for the extended Euclidean algorithm." << std::endl;
    std::cout << "\t\t\t\t4.Program for inverting a 3x3 matrix." << std::endl;
    std::cout << "\t\t\t\t5.Exit." << std::endl;
}

void PrimeFactors(long long n, std::vector<long long>& factors,
    long long k = 2) {

    if (n <= 1 && factors.empty()) {
        std::cout << "Integer should be greater than one!" << std::endl;
        return;
    }

    if (n <= 1) {
        for (int i = 0; i < factors.size(); i++)
            std::cout << factors[i] << " ";
        return;
    }

    if (k * k > n) {
        factors.push_back(n);
        return PrimeFactors(1, factors);
    }

    if (n % k == 0) {
        n /= k;
        factors.push_back(k);
        return PrimeFactors(n, factors, k);
    }
    else
        return PrimeFactors(n, factors, k + 1);
}

void DivAlg(int a, int b) {
    int q;
    int r;

    if (b == 0) {
        std::cout << "second input should be a non-zero integer" << std::endl;
        return;
    }

    if (b > 0)
        q = std::floor((double)a / b);
    else
        q = std::ceil((double)a / b);

    r = a - b * q;

    if (a == b * q + r && r >= 0 && r < std::abs(b)) {
        std::cout << "Two integers " << q << " and " << r << ", "
            << "that satisfy the equation a = bq + r, with 0 <= r < |b|"
            << std::endl;
        return;
    }
    else {
        std::cout << "Two integers " << q << " and " << r << ", "
            << "that do not satisfy 0 <= r < |b|" << std::endl;
        return;
    }
}

void ExtEucAlg(int a, int b) {

    if (a < b) {
        std::cout << "Error! read the message before inserted numbers!"
            << std::endl;
        return;
    }

    int q = 0;

    int U[3] = { a, 1, 0 };

    int V[3] = { b, 0, 1 };
    int W[3];

    while (V[0] > 0) {
        std::floor(q = (double)U[0] / V[0]);

        for (int i = 0; i < 3; i++) {
            W[i] = U[i] - q * V[i];
        }

        for (int i = 0; i < 3; i++) {
            U[i] = V[i];
        }

        for (int i = 0; i < 3; i++) {
            V[i] = W[i];
        }
    }

    std::cout << "d = " << U[0] << " x = " << U[1] << " y = " << U[2]
        << std::endl;
}

void MatrixInversion3x3(double a11, double a12, double a13, double a21,
    double a22, double a23, double a31, double a32,
    double a33) {
    double A = a11 * a22 * a33 + a12 * a23 * a31 + a13 * a21 * a32 -
        a13 * a22 * a31 - a11 * a23 * a32 - a12 * a21 * a33;

    if (std::abs(A) == 0) {
        std::cout << "ERROR: the matrix is not invertable" << std::endl;
        return;
    }
    else {

        double inv11 = (a22 * a33 - a23 * a32) / A;
        double inv12 = (a13 * a32 - a12 * a33) / A;
        double inv13 = (a12 * a23 - a13 * a22) / A;

        double inv21 = (a23 * a31 - a21 * a33) / A;
        double inv22 = (a11 * a33 - a13 * a31) / A;
        double inv23 = (a13 * a21 - a11 * a23) / A;

        double inv31 = (a21 * a32 - a22 * a31) / A;
        double inv32 = (a12 * a31 - a11 * a32) / A;
        double inv33 = (a11 * a22 - a12 * a21) / A;

        std::cout << "The inverse of matrix A is: " << std::endl;
        std::cout << std::fixed << std::setprecision(3) << inv11 << " " << std::fixed << std::setprecision(3) << inv12 << " " << std::fixed << std::setprecision(3) << inv13 << std::endl;
        std::cout << std::fixed << std::setprecision(3)  << inv21 << " " << std::fixed << std::setprecision(3) << inv22 << " " << std::fixed << std::setprecision(3) << inv23 << std::endl;
        std::cout << std::fixed << std::setprecision(3) << inv31 << " " << std::fixed << std::setprecision(3) << inv32 << " " << std::fixed << std::setprecision(3) << inv33 << std::endl;
    }
}