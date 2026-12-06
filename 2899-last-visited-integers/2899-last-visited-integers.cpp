class Solution {
public:
    vector<int> lastVisitedIntegers(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans,seen;
        int k=0;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                seen.push_back(nums[i]);
            }
            if(nums[i]==-1){
                if(i>0 && nums[i-1]==-1){
                  k++;
                }
                else{
                    k=1;
                }
                if(k<=seen.size()){
                    ans.push_back(seen[seen.size()-k]);
                }
                if(k>seen.size()){
                    ans.push_back(-1);
                }
            }
            
        }
        return ans;
    }
};