class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int>, int>mp;
        for(auto& row:grid)
        mp[row]++;
        int count=0;
        int n=grid.size();
        for(int col=0; col<n;col++){
            vector<int>currcol;
            for(int row=0;row<n;row++){
                currcol.push_back(grid[row][col]);
            }
            count+=mp[currcol];
        }
        return count;
    }
};