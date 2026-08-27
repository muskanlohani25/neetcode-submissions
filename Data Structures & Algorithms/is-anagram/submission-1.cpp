class Solution {
public:
    bool isAnagram(string s, string t) {
        
        
        if (s.size()!=t.size()){
            return false;
        }
        unordered_map<char,int> freq;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;


        }
        for(int i=0;i<t.size();i++){
            freq[t[i]]--;
        }
        for(auto it:freq){
            if(it.second!=0) return false;
        }
        return true;




        
    }
};
/* my approach
if (s.size()!=t.size()){
            return false;
        }
        unordered_map<char,int> freq;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;


        }
        unordered_map<char,int> mp;
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        for(auto it:freq){
            if(mp[it.first]!=it.second){
                return false;
            }
        }
        return true;
*/
