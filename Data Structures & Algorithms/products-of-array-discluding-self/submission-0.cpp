class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        int premul=1;
        vector<int>mul1;

        int postmul=1;
        vector<int> mul2;
        for(int i=0;i<nums.size();i++){
            
            mul1.push_back(premul);
            premul*=nums[i];
        }
        
        for(int i=n-1;i>=0;i--){
            
            mul2.push_back(postmul);
            
            postmul*=nums[i];
        }
        reverse(mul2.begin(),mul2.end());
        int i=0;
        while(i<n){
            int mul=1;
            mul=mul1[i]*mul2[i];
            ans.push_back(mul);
            i++;
        }
        return ans;

    }
};
