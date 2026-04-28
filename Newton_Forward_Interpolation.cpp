#include <iostream>
using namespace std;

// Factorial nikalne ke liye simple function
float fact(int n) {
    float f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int main() {
    int n = 4; // Data points ki sankhya
    float x[] = { 10, 20, 30, 40 };
    float y[4][4]; // Difference table store karne ke liye

    // y ki initial values
    y[0][0] = 1.1;
    y[1][0] = 2.0;
    y[2][0] = 4.4;
    y[3][0] = 7.9;

    // 1. Forward Difference Table banana
    for (int j = 1; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            y[i][j] = y[i + 1][j - 1] - y[i][j - 1];
        }
    }

    // 2. Interpolation ki value (jis x par y nikalna hai)
    float targetX = 15;
    float h = x[1] - x[0]; // Difference between x values
    float p = (targetX - x[0]) / h;

    // 3. Formula apply karke result nikalna
    float ans = y[0][0]; // Pehla term (y0)
    float p_term = 1;

    for (int i = 1; i < n; i++) {
        p_term = p_term * (p - (i - 1)); // p(p-1)(p-2)... calculate karna
        ans = ans + (p_term * y[0][i]) / fact(i);
    }

    cout << "Value at x = " << targetX << " is: " << ans << endl;

    return 0;
}