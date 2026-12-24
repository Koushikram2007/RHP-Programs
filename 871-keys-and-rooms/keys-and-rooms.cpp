class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int r = rooms.size();
        queue<int> q;
        vector<int> vis(r,false);
        for (int i=0;i<rooms[0].size();i++){
            q.push(rooms[0][i]);
        }
        vis[0]=true;
        while (!q.empty()){
            int key = q.front(); q.pop();
            if (!vis[key]){
                vis[key]=true;
                for (int k:rooms[key]){
                    q.push(k);
                }
            }
        }
        for (bool found:vis){
            if (!found) return false;
        }
        return true;
    }
};