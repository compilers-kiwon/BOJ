#include <iostream>
#include <string>

using namespace std;

void simulate(int n, string& result) {
    for (int i = 1; i <= n; ++i) {
        string s = to_string(i);

        if (result.find(s) == string::npos) {
            result += s;
        }
    }
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    int n;
    string result;

    cin >> n;
    simulate(n, result);
    cout << result << '\n';

    return 0;
}