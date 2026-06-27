#include <iostream>
using namespace std;

pair<int, int> find_pair(int N) {
    int x = 0;
    int y = N;

    for (int bit = 0; N > 0; bit++) {
        if (N & 1) {
            x |= (1 << bit);
            N--;
        }
        N >>= 1;
    }

    return make_pair(x, y);
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;
        pair<int, int> result = find_pair(N);
        cout << result.first << " " << result.second << endl;
    }

    return 0;
}
