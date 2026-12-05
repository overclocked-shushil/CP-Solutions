class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        while (true){
            int a = min (numAdults,4);
            int c = min (numChildren+1  ,8);
            int exta = 4-a;
            int extc = 8-c;
            int givec = c + min (exta,numChildren+1-c);
            if (givec == numChildren+1) return time;
            int givea = a + min (extc,numAdults-a);
            numAdults -= givea;
            numChildren -= givec;
            time+=5;
            
        }
    }
};