// Simple calculator - Fundamentals of Source Code Versioning
// Author: Nuri Efe Selen
#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;
    cout << "=== Calculator by Nuri Efe Selen (+ - * / %) ===" << endl;
    cout << "Enter: number operator number (e.g. 4 + 5): ";
    cin >> a >> op >> b;

    if (op == '+') cout << "Result: " << a + b << endl;
    else if (op == '-') cout << "Result: " << a - b << endl;
    else if (op == '*') cout << "Result: " << a * b << endl;
    else if (op == '/') { if (b == 0) cout << "Error: division by zero!" << endl; else cout << "Result: " << a / b << endl; }
    else if (op == '%') cout << "Result: " << a * b / 100 << endl;
    else cout << "Error: unknown operator, use + - * / %" << endl;

    return 0;
}
