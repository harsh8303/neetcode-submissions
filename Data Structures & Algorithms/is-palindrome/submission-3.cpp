class Solution {
public:
    bool isPalindrome(string s) {
         transform(s.begin(), s.end(), s.begin(),
              [](unsigned char c) {
                  return tolower(c);
              });
        int n=s.size();
        int i=0;
        int j=n-1;
        while(i<j){
            if(!isalnum((unsigned char)s[i])){
                i++;
                continue;
            }
            if(!isalnum((unsigned char)s[j])){
                j--;
                continue;
            }
            
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;


    }
};
