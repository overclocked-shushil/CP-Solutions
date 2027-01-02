class Solution {
public:
    string gcdOfStrings(string str1, string str2) {

        int len1 = str1.size();
        int len2 = str2.size();
        if (str1 +str2 == str2+str1){
             int size = gcd(len1,len2);
        
        return str1.substr(0,size);
        }
        return "";
       

    }
};

// str  = "ABAB"
// str = "AB"
// "ABABAB"
//"ABABAB"