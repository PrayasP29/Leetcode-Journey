class Solution {
public:
    int numberOfMatches(int n) {int sum=0;
        while(n>1){
            int match=0;
            if(n%2==0){
                match=n/2;
                n/=2;
            }
            else{
                match=(n-1)/2;
                n=(n-1)/2+1;
            }
            sum+=match;
        }
        return sum;
    }
};