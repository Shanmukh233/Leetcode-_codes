class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> visited(deadends.begin(),deadends.end());
        if(visited.count("0000")){
            return -1;
        }
        queue<string> q;
        q.push("0000");
        visited.insert("0000");
        int turns =0;
        while(!q.empty()){
            int levelsize = q.size();
            while(levelsize--){
                string curr = q.front();
                q.pop();
                if(curr == target) return turns;
                
                for(int i=0;i<4;i++){
                    char orig = curr[i];
                    for(int d:{1,9}){
                        curr[i] = ((orig - '0' + d)%10) + '0';
                        if(!visited.count(curr)){
                            visited.insert(curr);
                            q.push(curr);
                        }
                    }
                   curr[i]=orig;
                }
            }
            turns++;
        }
        return -1;
    }
};