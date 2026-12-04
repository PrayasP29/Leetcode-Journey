class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int j=n-1;
        for(int i=0;i<n;i++){
            if(s[i]==s[j]){
                return min(i,j);
            }
            j--;
        }
        return -1;
    }
};