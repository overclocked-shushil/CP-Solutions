class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;
        int i = 0;
        while (i < n) {
            if (hamsters[i] != 'H') {
                i++;
                continue;
            }
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    count++;
                    i += 2;
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    count++;
                } else
                    return -1;
                i++;
            }
        }
        return count;
    }
};