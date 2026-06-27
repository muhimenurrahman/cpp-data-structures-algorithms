#include<bits/stdc++.h>
using namespace std;

int countSteps(int n, int min) {
    if (n < min) 
    {
        return -1;
    }
    if (n == min) 
    {
        return 0;
    }
    int steps = countSteps(n - min, min);
    if (steps == -1) 
    {
        return -1;
    }
    return steps + 1;
}

int main() {
    int n = 8;
    int min = 7;

    int steps = countSteps(n, min);

    if (steps != -1) {
        cout << "It is possible to make " << n << " equal to " << min << " in " << steps << " steps." << endl;
    } else {
        cout << "It is not possible to make " << n << " equal to " << min << "." << endl;
    }

    return 0;
}
