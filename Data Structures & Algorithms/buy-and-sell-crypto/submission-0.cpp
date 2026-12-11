class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<int> s_max(n);
        int maxi=0;
        for(int j=n-1;j>=0;j--){
            s_max[j]=maxi;
            maxi=max(maxi,prices[j]);
        }
        int profit=0;
        for(int i=0;i<n;i++){
            profit=max(profit,s_max[i]-prices[i]);
        }
        return profit;
        
    }
};
