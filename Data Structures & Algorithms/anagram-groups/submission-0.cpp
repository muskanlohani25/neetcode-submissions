class Solution {
public:
//yeh optimal he hai; humne hash map mai he vector mai store kiya hai value ko aur key ko sort kar diya ;
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;

        for(int i=0;i<strs.size();i++){
            string s=strs[i];

            string keys= s;
            sort(keys.begin(),keys.end());

            mp[keys].push_back(s);
        }
        vector<vector<string>> ans;

        for(auto &it : mp){
            ans.push_back(it.second);
        }
        return ans;
        
    }
};
