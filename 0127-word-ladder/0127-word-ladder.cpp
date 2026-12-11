class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n=wordList.size();
        unordered_set<string> dict(wordList.begin(),wordList.end());
        if(!dict.count(endWord)) return 0;
        queue<string> q;
        q.push(beginWord);
        dict.erase(beginWord);
        int steps =1;
        while(!q.empty()){
            int levelsize = q.size();

            while(levelsize--){
                string curr= q.front();
                q.pop();
                if(curr == endWord){
                    return steps;
                }

                for(int i=0;i<curr.length();i++){
                    char orig = curr[i];
                    for(char ch='a'; ch<='z';ch++){
                       if(ch==orig){
                         continue;
                       }
                       curr[i] = ch;
                       if(dict.count(curr)){
                         dict.erase(curr);
                         q.push(curr);
                       }
                    }
                    curr[i]= orig;
                }
            } 
            steps++;
        }
        return 0;
    }
};