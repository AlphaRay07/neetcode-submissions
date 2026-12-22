class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        map<vector<int>,vector<string>> hash;
        for(int i=0; i<strs.size();i++){
            vector<int> s(26);
            for(char x: strs[i]){
                s[x-'a']++;
            }
            hash[s].emplace_back(strs[i]);
            // for(int j=i+1; j<strs.size();j++){
            //     if(i==j) continue;
            //     unordered_map<char,int> s1;
            //     for(char x: strs[j]){
            //         s[x]++;
            //     }
            //     hash[s].emplace(strs[j]);
            // }
        }
        // for(auto y: hash){
        //     result.emplace_back(vector<string>(hash[y].begin(),hash[y].end()));
        // }
        for(auto& y: hash){
            result.emplace_back(vector<string>(y.second.begin(), y.second.end()));
        }
        return result;
    }
};
