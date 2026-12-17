class Solution {
public:
    int countPrimeSetBits(int left, int right) {
        int ans=0;
        vector<bool> isPrime(21,true);
        isPrime[0] = false;
        isPrime[1] = false;

        for(int i=2;i*i<21;i++){
            if(isPrime[i]){
            for(int j=i*i;j<21;j+=i){
                isPrime[j]=false;
            }   
        }
        }
        int cnt=0;
        for(int i=left ;i<= right;i++){
            int bits=std::popcount(static_cast<unsigned int>(i));
            if(isPrime[bits]){
                cnt++;
            }
        }
        return cnt;
    }
};