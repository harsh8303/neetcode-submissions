class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int i=0;
        int j=0;
        int max_len=0;
        unordered_set<char> st;
        while(j<n){
            if(st.find(s[j])==st.end()){
                st.insert(s[j]);
                max_len=max(max_len,j-i+1);
                j++;
            }
            else{
                st.erase(s[i]);
                i++;
            }

        }
        return max_len;

    }
};
