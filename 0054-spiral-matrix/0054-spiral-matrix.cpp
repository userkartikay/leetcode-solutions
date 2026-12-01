class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        int m=matrix.size();
        int n=matrix[0].size();

        int dir=0;

        int top=0;
        int r=n-1;

        int down=m-1;
        int l=0;

        while(top<=down && l<=r){
            if(dir==0){
                for(int i=l;i<=r;i++){
                    result.push_back(matrix[top][i]);
                }
                top++;
            }
            if(dir==1){
                for(int i=top;i<=down;i++){
                    result.push_back(matrix[i][r]);
                }
                r--;
            }
            if(dir==2){
                for(int i=r;i>=l;i--){
                    result.push_back(matrix[down][i]);
                }
                down--;
            }
            if(dir==3){
                for(int i=down;i>=top;i--){
                    result.push_back(matrix[i][l]);
                }
                l++;
            }
            dir++;
            if(dir==4){
                dir=0;
            }
        }
        return result;
        
    }
};