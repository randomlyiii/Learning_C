#include <iostream>
using namespace std;

long long climbStairs(long long n) {
    if (n <= 2) {
        return n;
    }
    long long prev1 = 1, prev2 = 2;
    for (long long i = 3; i <= n; i++) {
        long long current = prev1 + prev2;
        prev1 = prev2;
        prev2 = current;
    }
    return prev2;
}

int main() {
    long long n;
    cin >> n;
    long long ways = climbStairs(n);
    cout << ways << endl;
    return 0;
}
