class Solution {
    vector<pair<int, int>> directions = {{1, 0}, {-1, 0},
                                         {0, 1}, {0, -1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> result;        
        vector<vector<bool>> pacific(heights.size(), vector<bool>(heights[0].size(),false));
        vector<vector<bool>> atlantic(heights.size(), vector<bool>(heights[0].size(),false));

        for(int c=0;c<heights[0].size();c++){
            func(0, c, pacific, heights);
            func(heights.size() - 1, c, atlantic, heights);
        }

        for (int r = 0; r < heights.size(); r++) {
            func(r, 0, pacific, heights);
            func(r, heights[0].size() - 1, atlantic, heights);
        }

        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(pacific[i][j] && atlantic[i][j]) result.push_back({i,j});
            }
        }    
        return result;
    }

    void func(int i, int j, vector<vector<bool>> &ocean, vector<vector<int>> &heights){
        ocean[i][j] = true;
        for (auto [dr, dc] : directions) {
            int nr = i + dr, nc = j + dc;
            if (nr >= 0 && nr < heights.size() &&
                nc >= 0 && nc < heights[0].size() &&
                !ocean[nr][nc] && heights[nr][nc] >= heights[i][j]) {
                func(nr, nc, ocean, heights);
            }
        }
    }
};
