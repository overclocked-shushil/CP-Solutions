class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map <char ,int > mpp;
        for (char c : s){
            mpp[c]++;
        }
        if(mpp.size()<=k) return 0;
        vector<int> freqs;
        for (auto& [ch, freq] : mpp) {
            freqs.push_back(freq);
        }
        sort(freqs.begin(), freqs.end());
        int toRemove = mpp.size() - k;
        int deletions = 0;
        for (int i = 0; i < toRemove; i++) {
            deletions += freqs[i];
        }

        return deletions;
    }
};