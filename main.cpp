#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

typedef unsigned long long ull;

// Function to calculate sum of proper divisors
// Using prime factorization method
ull sum_proper_divisors(ull n) {
    if (n == 1) return 0;

    ull sum = 1; // 1 is a proper divisor for any n > 1
    ull original = n;

    // Check factor 2
    if (n % 2 == 0) {
        ull factor_sum = 1 + 2;
        n /= 2;
        while (n % 2 == 0) {
            factor_sum = factor_sum * 2 + 1;
            n /= 2;
        }
        sum *= factor_sum;
    }

    // Check odd factors up to sqrt(n)
    for (ull i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            ull factor_sum = 1 + i;
            n /= i;
            while (n % i == 0) {
                factor_sum = factor_sum * i + 1;
                n /= i;
            }
            sum *= factor_sum;
        }
    }

    // If remaining n > 1, it's a prime factor
    if (n > 1) {
        sum *= (1 + n);
    }

    // Return sum of proper divisors (subtract n itself)
    return sum - original;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m;

    vector<ull> numbers(m);
    for (int i = 0; i < m; i++) {
        cin >> numbers[i];
    }

    for (int i = 0; i < m; i++) {
        ull num = numbers[i];
        if (sum_proper_divisors(num) == num) {
            cout << "1\n";
        } else {
            cout << "0\n";
        }
    }

    return 0;
}