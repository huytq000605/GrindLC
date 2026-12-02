class UF {
public:
int n;
vector<int> p, r;
vector<vector<int>> groups;
    UF(int _n) {
        n = _n;
        r.resize(n, 1);
        p.resize(n);
        groups.resize(n);
        for(int i = 0; i < n; ++i) {
            p[i] = i;
            groups[i] = {i};
        }
        
    }

    int find(int u) {
        if(p[u] != u) {
            p[u] = find(p[u]);
        }
        return p[u];
    }

    void uni(int u, int v) {
        u = find(u);
        v = find(v);
        if(u == v) return;
        if(r[u] < r[v]) swap(u, v);
        r[u] += r[v];
        p[v] = u;
        // can do merge sort to avoid sorting later
        for(int z: groups[v]) groups[u].push_back(z);
        groups[v].clear();
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        auto uf = UF(n);
        for(auto &p: pairs) {
            int u = p[0], v = p[1];
            uf.uni(u, v);
        }
        string result = s;
        for(int u = 0; u < n; ++u) {
            if(u == uf.find(u)) {
                vector<char> chars;
                for(int i: uf.groups[u]) {
                    chars.push_back(s[i]);
                    cout << i << endl;
                }
                sort(begin(chars), end(chars));
                sort(begin(uf.groups[u]), end(uf.groups[u]));
                int j = 0;
                for(int i: uf.groups[u]) {
                    result[i] = chars[j++];
                }
            }
        }
        return result;
    }
};
