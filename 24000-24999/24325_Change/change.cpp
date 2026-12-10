#include <iostream>

using namespace std;

#define NUM_OF_CHANGES (5)

void simulate(int n) {
    const int changes[NUM_OF_CHANGES] = {50, 20, 10, 5, 1};

    for (int i = 0; i < NUM_OF_CHANGES; ++i) {
        cout << (n / changes[i]) << "-$" << changes[i]
                << ((i==NUM_OF_CHANGES-1)?"\n":", ");
        n %= changes[i];
    }
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    int n;

    cin >> n;

    for (int i = 1; i <= n; ++i) {
        double cost, payment;
        cin >> cost >> payment;
        simulate((int)(payment - cost));
    }

    return 0;
}