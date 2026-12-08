#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

#define MAX_NUM_OF_NODES (200000+1)

int n, m, visit_order, parent[MAX_NUM_OF_NODES], cnt[MAX_NUM_OF_NODES];
int sub_head[MAX_NUM_OF_NODES], sub_tail[MAX_NUM_OF_NODES];
vector<int> connected[MAX_NUM_OF_NODES], children[MAX_NUM_OF_NODES];

void read_vent(void) {
    cin >> n;

    for (int i = 1; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        connected[a].push_back(b), connected[b].push_back(a);
    }
}

void dfs(int cur) {
    sub_head[cur] = visit_order, cnt[visit_order] = cur;
    ++visit_order;

    vector<int>& adj = connected[cur];

    for (int i = 0; i < adj.size(); ++i) {
        if (adj[i] == parent[cur]) {
            continue;
        }

        parent[adj[i]] = cur;
        children[cur].push_back(visit_order);
        dfs(adj[i]);
    }

    sub_tail[cur] = visit_order;
}

bool is_ancestor(int s, int t) {
    return (sub_head[s] < sub_head[t] && sub_head[t] < sub_tail[s]);
}

int get_first_step(int s, int t) {
    if (!is_ancestor(s, t)) {
        return parent[s];
    }

    vector<int>& ch = children[s];
    auto it = upper_bound(ch.begin(), ch.end(), sub_head[t]);
    
    return cnt[*(--it)];
}

void do_query(void) {
    cin >> m;

    for (int i = 1; i <= m; ++i) {
        int s, t;
        cin >> s >> t;
        cout << get_first_step(s, t) << '\n';
    }
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    read_vent();
    dfs(1);
    do_query();

    return 0;
}