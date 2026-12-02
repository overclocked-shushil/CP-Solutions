class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector <int> arrive;
        vector <int> depart;
        int n = intervals.size();
        for (int i = 0;i<n;i++){
            arrive.push_back(intervals[i][0]);
            depart.push_back(intervals[i][1]);
        }
        sort(arrive.begin(),arrive.end());
        sort(depart.begin(),depart.end());
        int count = 0;
        int j = 0;
        int maxi = 0;
        for (int i = 0;i<n;i++){
            if (arrive[i] <=depart[j]) {
                count++;
            }
            else{
                count --;
                j++;
                i--;
            }
            maxi = max(maxi,count);
        }
        return maxi;

    }
};