#include <iostream>
#include <vector>

using namespace std;

#define NUM_OF_FILMS (3)

const static vector<int> running_time = {3, 20, 120};

int get_time(const vector<int>& n) {
    int ret = 0;

    for (int i = 0; i < n.size(); ++i) {
        ret += n[i] * running_time[i];
    }

    return ret;
}

void get_count(vector<int>& n) {
    int t, e, f;    
    cin >> t >> e >> f;
    n.push_back(t); n.push_back(e); n.push_back(f);
}

int main(void) {
    cin.tie(NULL);
    cin.sync_with_stdio(false);

    vector<int> Max, Mel;
    get_count(Max); get_count(Mel);

    int Max_time = get_time(Max);
    int Mel_time = get_time(Mel);

    if (Max_time == Mel_time) {
        cout << "Draw\n";
    } else {
        cout << ((Max_time > Mel_time)?"Max":"Mel") << '\n';
    }

    return 0;
}