class NumMatrix {
public:

    vector<vector<int>>prefix;
    
    NumMatrix(vector<vector<int>>& matrix) {
        int rows=matrix.size(),cols=matrix[0].size();
        prefix= vector<vector<int>>(rows,vector<int>(cols,0));

        for(int i=0;i<rows;i++){
            prefix[i][0]= matrix[i][0];
            for(int j=1;j<cols;j++){
                prefix[i][j]=prefix[i][j-1]+matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int ans=0;
        for(int i=row1;i<=row2;i++){
            if(col1>0){
                ans+=prefix[i][col2]-prefix[i][col1-1];
            }else{
                ans+=prefix[i][col2];
            }
        }

        return ans;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */