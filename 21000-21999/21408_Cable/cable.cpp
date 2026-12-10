#include <iostream>

using namespace std;

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    int n, t, c;

    cin >> n; t = c = 0;

    for (int i = 1; i <= n; ++i) {
        int a;
        cin >> a;
        t += a;
    }

    for (int i = 1; i <= n; ++i) {
        int a;
        cin >> a;
        c += a;
    }

    cout << c - t << '\n';
    return 0;
}