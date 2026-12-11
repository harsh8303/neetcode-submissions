class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int maxi=0;
        vector<int> p_max(n);
        vector<int> s_max(n);

        for(int i=0;i<n;i++){
            p_max[i]=maxi;
            maxi=max(maxi,height[i]);
        }
        int maxi1=0;
        for(int j=n-1;j>=0;j--){
            s_max[j]=maxi1;
            maxi1=max(maxi1,height[j]);
        }
        int total_water=0;
        for(int i=0;i<n;i++){
            total_water+=max(0,min(p_max[i],s_max[i])-height[i]);
        }
        return total_water;
        
    }
};
