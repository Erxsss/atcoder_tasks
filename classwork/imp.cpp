#include <iostream>
#include <vector>
#include <utility>
#include <map>
#include <set>
using namespace std;

vector<int> f(200005), s(200005);
map<int, int> v[200005];

int main() {
    int n, m;
    int a, b;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        f[a]++;
        s[b]++;
        v[a][b]++;
    }

    set<pair<int, int>> q;
    for (int k = 1; k <= n; k++) {
        q.insert({-f[k], k});
    }

    for (int l = 1; l <= n; l++) {
        q.erase({-f[l], l});

        for (auto& p : v[l]) {
            int cand = p.first;
            int add = p.second;
            q.erase({-f[cand], cand});
            f[cand] += add;
            q.insert({-f[cand], cand});
        }

        cout << q.begin()->second << '\n';

        for (auto& p : v[l]) {
            int cand = p.first;
            int add = p.second;
            q.erase({-f[cand], cand});
            f[cand] -= add;
            q.insert({-f[cand], cand});
        }

        q.insert({-f[l], l});
    }
}