class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> last;
        for(int i=0;i<s.size();i++){
            last[s[i]]=i;
        }

        vector<int> res;
        int end=0;
        int size=0;
        for(int i=0;i<s.size();i++){
            end=max(last[s[i]],end);
            size++;
            if(i==end){
                res.push_back(size);
                size=0;
                end++;
            }
        }
        return res;
    }
};
