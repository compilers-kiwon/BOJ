#include <iostream>
#include <queue>
#include <tuple>

using namespace std;

#define INF (0x7FFFFFFF)
#define MAX_SIZE (20+1)

typedef tuple<int, int, int> State;

int N, K, cost[MAX_SIZE][2], dp[MAX_SIZE][2];

int simulate(void) {
    int ret = INF;
    priority_queue<State> pq;

    for (pq.push({0, 1, 0}), dp[1][0] = dp[1][1] = 0; !pq.empty(); pq.pop()) {
        auto [cur_cost, cur_pos, warp] = pq.top();

        if (cur_pos == N) {
            ret = min(ret, -cur_cost);
            continue;
        }

        int small_cost = -cur_cost + cost[cur_pos][0];

        if (small_cost < dp[cur_pos+1][warp]) {
            dp[cur_pos+1][warp] = small_cost;
            pq.push({-small_cost, cur_pos + 1, warp});
        }

        if (cur_pos + 2 <= N) {
            int big_cost = -cur_cost + cost[cur_pos][1];

            if (big_cost < dp[cur_pos+2][warp]) {
                dp[cur_pos+2][warp] = big_cost;
                pq.push({-big_cost, cur_pos + 2, warp});
            }
        }

        if (warp == 0 && cur_pos + 3 <= N) {
            int warp_cost = -cur_cost + K;

            if (warp_cost < dp[cur_pos+3][warp+1]) {
                dp[cur_pos+3][warp+1] = warp_cost;
                pq.push({-warp_cost, cur_pos + 3, warp + 1});
            }
        }
    }

    return ret;
}

void input(void) {
    cin >> N;

    for (int i = 1; i < N; ++i) {
        dp[i][0] = dp[i][1] = INF;
        cin >> cost[i][0] >> cost[i][1];
    }

    dp[N][0] = dp[N][1] = INF;
    cin >> K;
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    input();
    cout << simulate() << '\n';

    return 0;
}