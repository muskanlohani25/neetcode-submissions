class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans (n);
        int premul=1;
        

        int postmul=1;
        
        for(int i=0;i<nums.size();i++){
            
            ans[i]=premul;
            premul*=nums[i];
        }
        
        for(int i=n-1;i>=0;i--){
            
            ans[i]*=postmul;
            
            postmul*=nums[i];
        }
        
        
        return ans;

    }
};
