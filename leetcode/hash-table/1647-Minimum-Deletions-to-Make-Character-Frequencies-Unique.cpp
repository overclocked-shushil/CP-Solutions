class Solution {
public:
    int minDeletions(string s) {
        map<char, int> mpp;
        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }
        vector<pair<int, int>> store;
        for (auto it : mpp) {
            store.push_back({it.second, it.first});
        }
        sort(store.rbegin(), store.rend());
        int count = 0;
        set <int> used;
        for (int i = 0; i < store.size(); i++) {
            int freq = store[i].first;

            while (freq > 0 && used.count(freq)) {
                freq--;
                count++;
            }

            if (freq > 0)
                used.insert(freq);
        }
        return count;
    }
};