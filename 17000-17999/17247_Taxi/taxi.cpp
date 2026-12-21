#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

typedef pair<int, int> Pos;

void read_map(vector<Pos>& p) {
    int N, M;

    cin >> N >> M;

    for (int row = 1; row <= N; ++row) {
        for (int col = 1; col <= M; ++col) {
            char c;

            cin >> c;

            if (c == '1') {
                p.push_back({row, col});
            }
        }
    }
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    vector<Pos> p;
    read_map(p);
    cout << abs(p.front().first - p.back().first)
            + abs(p.front().second - p.back().second) << '\n';
    
    return 0;
}