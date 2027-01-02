class Solution {
public:
    int secondHighest(string s) {
        int last = -1;
        int secondlast = -1;
        for (char c : s){
            if (isdigit(c)){
                int num = c-'0';
                if (num > last){
                    secondlast = last ;
                    last = num;
                }
                else if (num < last && num >secondlast){
                    secondlast = num;
                }
            }
        }
        return secondlast;
    }
};