class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
        for(auto it :t){
            mp[it]++;
        }
        int n=t.size();
        int m=s.size();
        int i=0;
        int j=0;
        int start=0;
        int required=n;
        int minlen=INT_MAX;
        while(j<m){
            if(mp[s[j]]>0){
                required--;
            }
            mp[s[j]]--;
            while(required==0){
                if(j-i+1<minlen){
                    minlen=j-i+1;
                    start=i;
                }
                mp[s[i]]++;
                if(mp[s[i]]>0){
                    required++;
                }
                i++;
            }
            j++;
        }
        if(minlen==INT_MAX){
            return "";
        }
        return s.substr(start,minlen);
    }
};
