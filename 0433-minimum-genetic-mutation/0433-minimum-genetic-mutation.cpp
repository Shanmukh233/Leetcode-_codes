class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> visited(bank.begin(),bank.end());
        if(!visited.count(endGene)) return -1;

        queue<string> q;
        q.push(startGene);
        visited.erase(startGene);
        int steps=0;

        while(!q.empty()){
            int levelsize = q.size();
            while(levelsize--){
                string curr = q.front();
                q.pop();
                if(curr==endGene){
                    return steps;
                }
                for(int i=0;i<curr.length();i++){
                    char orig = curr[i];

                    for(char ch:{'A','C','G','T'}){
                        if(ch==orig) continue;
                        curr[i]=ch;

                        if(visited.count(curr)){
                            q.push(curr);
                            visited.erase(curr);
                        }
                    }
                    curr[i]= orig;
                }
            }
            steps++;
        }
        return -1;
    }
};