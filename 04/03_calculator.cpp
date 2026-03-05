#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int sub(int a, int b)
    {
        return a - b;
    }

    int mul(int a, int b)
    {
        return a * b;
    }
};

int main()
{
    Calculator calc;

    cout << "addition of 2,5 = " << calc.add(2, 5);
    cout << "\nsubstraction of 2,5 = " << calc.sub(2, 5);
    cout << "\nsubstraction of 5,2 = " << calc.sub(5, 2);
    cout << "\nmultiplication of 2,5 = " << calc.mul(2, 5);

    cout << "\n";
};