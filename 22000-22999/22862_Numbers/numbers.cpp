#include <iostream>

using namespace std;

#define MAX_SIZE (1000000+1)

#define is_odd(n) ((n)%2==1)

int N, K, num[MAX_SIZE];

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    cin >> N >> K;

    for (int i = 1; i <= N; ++i) {
        cin >> num[i];
    }

    int max_len = 0, num_of_deletions = 0;

    for (int head = 1, tail = 1; tail <= N; ++tail) {
        if (is_odd(num[tail]) == true) {
            if (num_of_deletions < K) {
                ++num_of_deletions;
            } else {
                while(head < tail) {
                    if (is_odd(num[head++]) == true) {
                        break;
                    }
                }
            }
        }
        
        max_len = max(max_len, tail - head + 1 - num_of_deletions);
    }

    cout << max_len << '\n';
    return 0;
}