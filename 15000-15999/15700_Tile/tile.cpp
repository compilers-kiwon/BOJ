#include <iostream>

using namespace std;

typedef long long int int64;

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    int64 N, M;

    cin >> N >> M;
    cout << ((N % 2LL) * (M / 2LL)) + ((N / 2LL) * M) << '\n';

    return 0;
}