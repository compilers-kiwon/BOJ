#include <iostream>
#include <string>

using namespace std;

bool is_palindrome(const string& str, int pos) {
    for (int head = pos, tail = str.length() - 1; head < tail; ++head, --tail) {
        if (str[head] != str[tail]) {
            return false;
        }
    }

    return true;
}

bool simulate(string& str) {
    int len = str.length();

    for (int i = 0; i < len; ++i) {
        if (is_palindrome(str, i) == true) {
            return true;
        }

        str.push_back(str[i]);
    }

    return false;
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    string s;
    cin >> s;
    cout << (simulate(s)?"yes":"no") << '\n';

    return 0;
}