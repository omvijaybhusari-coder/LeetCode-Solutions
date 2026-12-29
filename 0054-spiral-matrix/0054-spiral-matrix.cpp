class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int> ans;
        int rst=0,rend=m-1,cst=0,cend=n-1;
       
        while(rst<=rend && cst<=cend){
             //top
             for(int i=cst;i<=cend;i++){
              
                ans.push_back(matrix[rst][i]);
             }
             //right
             for(int i=rst+1;i<=rend;i++){
                ans.push_back(matrix[i][cend]);
             }
             //bottom
             for(int i=cend-1;i>=cst;i--){
                  if(rst==rend){
                    break;
                }
                ans.push_back(matrix[rend][i]);
                
             }
             //left
             for(int i=rend-1;i>rst;i--){
                  if(cst==cend){
                    break;
                }
                ans.push_back(matrix[i][cst]);
             }
             rst++;rend--;cst++;cend--;
        }
        return ans;
    }
};