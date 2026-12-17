class Solution {
public:
    int row[4]={-1,1,0,0};
    int col[4]={0,0,-1,1};
    int r,c;
    bool valid(int i,int j){
        return i>=0&&i<r&&j>=0&&j<c;
    }
    int numIslands(vector<vector<char>>& grid) {
        r = grid.size();
        c = grid[0].size();
        queue<pair<int,int>>q;
        int count = 0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]=='1'){
                    q.push(make_pair(i,j));
                    grid[i][j]='0';
                    count++;
                    while(!q.empty()){
                        int nrow = q.front().first;
                        int ncol = q.front().second;
                        q.pop();
                        for(int k=0;k<4;k++){
                            if(valid(nrow+row[k],ncol+col[k]) && grid[nrow+row[k]][ncol+col[k]]=='1'){
                                q.push(make_pair(nrow+row[k],ncol+col[k]));
                                grid[nrow+row[k]][ncol+col[k]]='0';
                            }
                        }
                    }
                }
            }
        }
        return count;
    }
};