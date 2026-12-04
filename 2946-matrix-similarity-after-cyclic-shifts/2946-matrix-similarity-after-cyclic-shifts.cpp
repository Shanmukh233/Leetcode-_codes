class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        int m=mat.size();
        int n= mat[0].size();
         k=k%n;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int src=(i%2==0)?(j+k)%n : (j-k+n)%n;
                if(mat[i][j] != mat[i][src]){
                    return false;
                }
            }
        }
        return true;
    }
};