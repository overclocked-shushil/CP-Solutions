bool isPalindrome(long long  x) {
    if (x <0) return false;
    long long  n = x;
    long long  revnum = 0;
    while (n != 0){
        long long  ld = n % 10;
        revnum = (revnum*10)+ld;
        n = n/10;
    }
    if (revnum == x) return true;
    else return false;
}