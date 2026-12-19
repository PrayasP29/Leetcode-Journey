class Solution {
public:
    int findClosest(int x, int y, int z) {
        int re1=abs(x-z);
        int re2=abs(y-z);
        return (re1<re2)? 1: (re2<re1) ? 2:0;
    }
};