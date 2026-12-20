class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>vow;
        unordered_map<char,int>con;

        for(int i=0;i<s.length();i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='o'||s[i]=='i'||s[i]=='u'){
                vow[s[i]]++;
            }else{
                con[s[i]]++;
            }
        }
        int max1=0,max2=0;
        for(auto it=vow.begin();it!=vow.end();it++){
            if(it->second>max1) max1=it->second;
        }
        for(auto it=con.begin();it!=con.end();it++){
            if(it->second>max2) max2=it->second;
        }
        return max1+max2;
    }
};