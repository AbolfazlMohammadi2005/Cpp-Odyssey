#include <iostream>
#include <cmath>
#include <iomanip>

void solveQuadratic(double*, double*, double*);
void solveLinear(double*, double*);
void getCoefficients(double*, double*, double*);
void displayEquation(double*, double*, double*);

int main()
{
    double* a = new double;
    double* b = new double;
    double* c = new double;

    getCoefficients(a, b, c);
    displayEquation(a, b, c);

    if (*a == 0)
    {
        solveLinear(b, c);
    }
    else
    {
        solveQuadratic(a, b, c);
    }

    delete a;
    delete b;
    delete c;

    return 0;
}

void getCoefficients(double* a, double* b, double* c)
{
    std::cout << "Quadratic Equation Solver: ax^2 + bx + c = 0" << std::endl;
    std::cout << "\nEnter coefficient a: ";
    std::cin >> *a;
    std::cout << "Enter coefficient b: ";
    std::cin >> *b;
    std::cout << "Enter coefficient c: ";
    std::cin >> *c;
}

void displayEquation(double* a, double* b, double* c)
{
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "\nEquation: " << *a << "x^2 + " << *b << "x + " << *c << " = 0" << std::endl;
}

void solveLinear(double* b, double* c)
{
    if (*b == 0)
    {
        if (*c == 0)
            std::cout << "\nInfinite solutions (identity equation)." << std::endl;
        else
            std::cout << "\nNo solution (contradiction)." << std::endl;
    }
    else
    {
        double x = -*c / *b;
        std::cout << "\nLinear equation solution: x = " << x << std::endl;
    }
}

void solveQuadratic(double* a, double* b, double* c)
{
    double* discriminant = new double;
    *discriminant = (*b) * (*b) - 4 * (*a) * (*c);

    if (*discriminant > 0)
    {
        double* sqrtD = new double;
        double* x1 = new double;
        double* x2 = new double;

        *sqrtD = sqrt(*discriminant);
        *x1 = (-*b + *sqrtD) / (2 * *a);
        *x2 = (-*b - *sqrtD) / (2 * *a);

        std::cout << "\nTwo distinct real roots:" << std::endl;
        std::cout << "x1 = " << *x1 << std::endl;
        std::cout << "x2 = " << *x2 << std::endl;

        delete sqrtD;
        delete x1;
        delete x2;
    }
    else if (*discriminant == 0)
    {
        double* x = new double;
        *x = -*b / (2 * *a);

        std::cout << "\nOne real double root:" << std::endl;
        std::cout << "x = " << *x << std::endl;

        delete x;
    }
    else
    {
        double* realPart = new double;
        double* imagPart = new double;

        *realPart = -*b / (2 * *a);
        *imagPart = sqrt(-*discriminant) / (2 * *a);

        std::cout << "\nTwo complex conjugate roots:" << std::endl;
        std::cout << "x1 = " << *realPart << " + " << *imagPart << "i" << std::endl;
        std::cout << "x2 = " << *realPart << " - " << *imagPart << "i" << std::endl;

        delete realPart;
        delete imagPart;
    }

    delete discriminant;
}