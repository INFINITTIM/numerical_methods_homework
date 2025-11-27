#include <iostream>
#include <algorithm>
#include "math.h"

int main()
{
    double x1 = 0;
    double x2 = 0;
    double x3 = 0;

    double x1_new;
    double x2_new;
    double x3_new;

    double epsilon = 0.001;

    double error = epsilon + 1;

    int i = 0;

    while (!(error < epsilon))
    {
        i++;

        x1_new = ((-0.02) * x1) + (0.25 * x2) + (0.3 * x3) + 0.515;
        x2_new = (0.41 * x1) + ((-0.13) * x2) + (0.15 * x3) + 1.555;
        x3_new = (0.25 * x1) + (0.14 * x2) + ((-0.21) * x3) + 2.78;

        std::cout << "\n" << "(" << i << ") " << "x1_new: " << x1_new 
            << "\n" << "(" << i << ") " << "x2_new: " << x2_new
            << "\n" << "(" << i << ") " << "x3_new: " << x3_new;

        error = std::max({ abs(x1_new - x1), abs(x2_new - x2), abs(x3_new - x3) });
        
        std::cout << "\nerror: " << error << std::endl;

        x1 = x1_new;
        x2 = x2_new;
        x3 = x3_new;
    }

    return 0;

    /*
    double x1 = 0;
    double x2 = 0;
    double x3 = 0;
    double x4 = 0;

    double x1_new;
    double x2_new;
    double x3_new;
    double x4_new;

    double epsilon = 0.001;

    double error = epsilon + 1;

    int i = 0;

    while (!(error < epsilon))
    {
        i++;

        x1_new = (((-1.2) * x2) + ((-2.1) * x3) + ((-0.9) * x4) + (-7.0)) / (10.9);
        x2_new = (((-1.2) * x1) + ((-1.5) * x3) + ((-2.5) * x4) + 5.3) / (11.2);
        x3_new = (((-2.1) * x1) + ((-1.5) * x2) + ((-1.3) * x4) + 10.3) / (9.8);
        x4_new = (((-0.9) * x1) + ((-2.5) * x2) + ((-1.3) * x3) + 24.6) / (12.1);

        std::cout << "\n" << "(" << i << ") " << "x1_new: " << x1_new
            << "\n" << "(" << i << ") " << "x2_new: " << x2_new
            << "\n" << "(" << i << ") " << "x3_new: " << x3_new
            << "\n" << "(" << i << ") " << "x4_new: " << x4_new;

        error = std::max({ abs(x1_new - x1), abs(x2_new - x2), abs(x3_new - x3), abs(x4_new - x4) });

        std::cout << "\nerror: " << error << std::endl;

        x1 = x1_new;
        x2 = x2_new;
        x3 = x3_new;
        x4 = x4_new;
    }

    return 0;
    */
}