#include <iostream>

class Calculator {
private:
    double num1{ 0.0 };
    double num2{ 0.0 };

public:
    double add()
    {
        return num1 + num2;
    }

    double multiply() 
    {
        return num1 * num2;
    }

    double subtract_1_2() 
    {
        return num1 - num2;
    }

    double subtract_2_1() 
    {
        return num2 - num1;
    }

    double divide_1_2() 
    {
        return num1 / num2;
    }

    double divide_2_1()
    {
        return num2 / num1;
    }

    bool set_num1(double num1)
    {
        if (num1 != 0)
        {
            this->num1 = num1;
            return true;
        }
        return false;
    }

    bool set_num2(double num2)
    {
        if (num2 != 0)
        {
            this->num2 = num2;
            return true;
        }
        return false;
    }

    double get_num1() 
    {
        return num1;
    }

    double get_num2() 
    {
        return num2;
    }
};

int main()
{
    Calculator calc;

    while (true)
    {
        double a, b;
        std::cout << "Enter num1: ";
        std::cin >> a;
        std::cout << "Enter num2: ";
        std::cin >> b;
        if (calc.set_num1(a) && calc.set_num2(b))
        {
            std::cout << "num1 + num2 = " << calc.add() << "\n";
            std::cout << "num1 * num2 = " << calc.multiply() << "\n";
            std::cout << "num1 - num2 = " << calc.subtract_1_2() << "\n";
            std::cout << "num2 - num1 = " << calc.subtract_2_1() << "\n";
            std::cout << "num1 / num2 = " << calc.divide_1_2() << "\n";
            std::cout << "num2 / num1 = " << calc.divide_2_1() << "\n\n";
        }
        else
        {
            std::cout << "Invalid input! Please try again.\n\n";
        }
    }

    return 0;
}