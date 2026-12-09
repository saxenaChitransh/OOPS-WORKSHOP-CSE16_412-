#include <bits/stdc++.h>
using namespace std;

int main() {
    int d;
    cin >> d;

    d = abs(d);

    int sum = 0, steps = 0;

    while (sum < d || (sum - d) % 2 != 0) {
        steps++;
        sum += steps;
    }

    cout << steps;

    return 0;
}