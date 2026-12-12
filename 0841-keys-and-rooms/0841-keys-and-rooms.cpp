class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool> visited(n,false);
        queue<int> q;
        q.push(0);
        visited[0] = true;
        int cnt=0;

        while(!q.empty()){
            int curr = q.front();
            q.pop();
            cnt++;

            for(int key:rooms[curr]){
                 if(!visited[key]){
                    visited[key] = true;
                    q.push(key);
                 }
            }
        }
        return cnt==n;
    }
};