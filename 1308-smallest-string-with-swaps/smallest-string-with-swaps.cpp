
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if(pa != pb) {
            parent[pa] = pb;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        parent.resize(n);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect all the given pairs
        for(int i = 0; i < pairs.size(); i++) {
            unite(pairs[i][0], pairs[i][1]);
        }

        // Store characters according to their connected components
        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            int p = find(i);
            mp[p].push_back(s[i]);
        }

        // Sort characters of each component
        for(auto &it : mp) {
            sort(it.second.begin(), it.second.end(), greater<char>());
        }

        // Construct the smallest string
        for(int i = 0; i < n; i++) {
            int p = find(i);

            s[i] = mp[p].back();
            mp[p].pop_back();
        }

        return s;
    }
};
