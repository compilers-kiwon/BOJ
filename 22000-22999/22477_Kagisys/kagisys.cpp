#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    int N, M;
    bool locked = true;
    unordered_set<string> registered;

    cin >> N;

    for (int i = 1; i <= N; ++i) {
        string u;
        cin >> u;
        registered.insert(u);
    }

    cin >> M;

    for (int i = 1; i <= M; ++i) {
        string t;
        
        cin >> t;

        if (registered.find(t) == registered.end()) {
            cout << "Unknown " << t << '\n';
            continue;
        }

        cout << (locked?"Opened":"Closed") << " by " << t << '\n';
        locked = !locked;
    }

    return 0;
}