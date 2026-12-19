class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for(int i=0; i<strs.size(); i++){
            string sortedstrs;
            sortedstrs=strs[i];
            sort(sortedstrs.begin(),sortedstrs.end());
            res[sortedstrs].push_back(strs[i]);
        }
        vector<vector<string>>result;
        for(const auto& pair:res){
            result.push_back(pair.second);
        }
        return result;
    }
};