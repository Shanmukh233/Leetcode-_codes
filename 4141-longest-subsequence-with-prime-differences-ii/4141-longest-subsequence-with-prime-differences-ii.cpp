class Solution {
public:
    bool checkprime(const vector<bool>&arr,int num){
        if(num<2 || num>= static_cast<int>(arr.size())) return false;
        if(arr[num] == true){
            return true;
        }
        return false;
    } 
    int longestGoodSubsequence(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n == 0) return 0;
        int maxele = *max_element(nums.begin(),nums.end());
        vector<bool>isPrime(maxele+1 , true);
        if (maxele >= 0) isPrime[0] = false;
        if (maxele >= 1) isPrime[1] = false;
         vector<int> res;
        for(long long i=2;i*i<maxele;i++){
            if(isPrime[i]){
                for(long long j=i*i;j<=maxele;j+=i){
                  isPrime[j] = false;
                }
            }
        }  
        vector<int> dp(n,1);
        int ans=1;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(checkprime(isPrime,abs(nums[i]-nums[j]))){
                    dp[i] = max(dp[i] , dp[j]+1);
                }
            }
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};