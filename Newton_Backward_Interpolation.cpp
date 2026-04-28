#include <iostream>
using namespace std;

// Factorial function
float fact(int n) {
    float f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int main() {
    int n = 4; // Data points
    float x[] = { 10, 20, 30, 40 };
    float y[4][4]; 

    // Initial y values
    y[0][0] = 1.1;
    y[1][0] = 2.0;
    y[2][0] = 4.4;
    y[3][0] = 7.9;

    // 1. Backward Difference Table calculate karna
    for (int j = 1; j < n; j++) {
        for (int i = n - 1; i >= j; i--) {
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }

    // 2. Interpolation point (End ke paas wala x)
    float targetX = 38; 
    float h = x[1] - x[0];
    float p = (targetX - x[n - 1]) / h; // Forward mein x0 hota hai, yahan xn

    // 3. Formula apply karna
    float ans = y[n - 1][0]; // Aakhri y value (yn)
    float p_term = 1;

    for (int i = 1; i < n; i++) {
        p_term = p_term * (p + (i - 1)); // Backward mein (p+1)(p+2)... hota hai
        ans = ans + (p_term * y[n - 1][i]) / fact(i);
    }

    cout << "Value at x = " << targetX << " is: " << ans << endl;

    return 0;
}