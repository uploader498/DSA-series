class Solution {
public:
    void setzero(vector<vector<int>>& matrix,int row,int col){
        for(int j=0;j<matrix[row].size();j++){
            matrix[row][j]=0;
        }
        for(int j=0;j<matrix.size();j++){
            matrix[j][col]=0;
        }
        
    }
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>>arr;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                if(matrix[i][j]==0){
                    arr.push_back(make_pair(i,j));
                }
            }
        }
        for(int i=0;i<arr.size();i++){
            setzero(matrix,arr[i].first,arr[i].second);
        }
    }
};