#include <iostream>
using namespace std;

// Base class
class Calculator
{
public:
    virtual void input() = 0;
    virtual void compute() = 0;
    virtual void display() = 0;
    virtual ~Calculator() {}
};

// Derived class for Addition
class Addition : public Calculator
{
private:
    double a, b, result;
public:
    void input() override
    {
        cout << "Enter two numbers to add: ";
        cin >> a >> b;
    }
    void compute() override
    {
        result = a + b;
    }
    void display() override
    {
        cout << "Result of Addition: " << result << endl;
    }
};

// Derived class for Subtraction
class Subtraction : public Calculator
{
private:
    double a, b, result;
public:
    void input() override
    {
        cout << "Enter two numbers to subtract: ";
        cin >> a >> b;
    }
    void compute() override
    {
        result = a - b;
    }
    void display() override
    {
        cout << "Result of Subtraction: " << result << endl;
    }
};

// Derived class for Multiplication
class Multiplication : public Calculator
{
private:
    double a, b, result;
public:
    void input() override
    {
        cout << "Enter two numbers to multiply: ";
        cin >> a >> b;
    }
    void compute() override
    {
        result = a * b;
    }
    void display() override
    {
        cout << "Result of Multiplication: " << result << endl;
    }
};

// Derived class for Division
class Division : public Calculator
{
private:
    double a, b, result;
public:
    void input() override
    {
        cout << "Enter two numbers to divide: ";
        cin >> a >> b;
    }
    void compute() override
    {
        if (b != 0)
            result = a / b;
        else
        {
            cout << "Error: Division by zero!" << endl;
            result = 0;
        }
    }
    void display() override
    {
        if (b != 0)
            cout << "Result of Division: " << result << endl;
    }
};

// Main function
int main()
{
    Calculator *calc = nullptr;
    int choice;

    cout << "========== Simple Arithmetic Calculator ==========\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. Exit\n";
    cout << "==================================================\n";

    while (true)
    {
        cout << "\nEnter your choice (1-5): ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            calc = new Addition();
            break;
        case 2:
            calc = new Subtraction();
            break;
        case 3:
            calc = new Multiplication();
            break;
        case 4:
            calc = new Division();
            break;
        case 5:
            cout << "Exiting Calculator. Goodbye!" << endl;
            return 0;
        default:
            cout << "Invalid choice! Please try again." << endl;
            continue;
        }

        calc->input();
        calc->compute();
        calc->display();

        delete calc; // prevent memory leak
    }

    return 0;
}
