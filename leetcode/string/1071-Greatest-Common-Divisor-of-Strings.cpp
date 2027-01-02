class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if (str1 +str2 != str2+str1) return "";
        int len1 = str1.size();
        int len2 = str2.size() ;
        return str1.substr(0,gcd(len1,len2));
    }
};

// str  = "ABAB"
// str = "AB"
// "ABABAB"
//"ABABAB"