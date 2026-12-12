class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> mp;
        unordered_map<char,int> window;

        int n=s1.size();
        int m=s2.size();
        if(n>m) return false;
        int i=0;
        int j=0;
        for(auto it:s1){
            mp[it]++;
        }
        while(j<m){
            window[s2[j]]++;
            if(j-i+1>n){
                window[s2[i]]--;
                if(window[s2[i]]==0){
                  window.erase(s2[i]);
                }
                i++;
            }
            if(j-i+1==n && mp==window){
                return true;
            }
            j++;
        }
        return false;

        
    }
};
