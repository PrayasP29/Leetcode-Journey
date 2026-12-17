class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>mp;
        unordered_set<char>use;

        for(int i=0;i<s.size();i++){
            char c1=s[i],c2=t[i];

            if(mp.count(c1)){
                if(mp[c1]!=c2) return false;
            }else{
                if(use.count(c2)) return false;
                mp[c1]=c2;
                use.insert(c2);
            }
        }
        return true;
    }
};