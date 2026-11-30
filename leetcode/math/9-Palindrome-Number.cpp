class Solution {
public:
    bool isPalindrome(int x) {
        string check = to_string(x);
        string rev = check;
        reverse(rev.begin(),rev.end());
        if (check == rev) return true;
        else return false;

        
    }
};