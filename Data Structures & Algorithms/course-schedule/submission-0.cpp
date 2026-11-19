class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> inDegree(numCourses, 0);
        vector<vector<int>> adj(numCourses);
        for(auto& p : prerequisites){
            inDegree[p[1]]++;
            adj[p[0]].push_back(p[1]);
        }
        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }
        int end = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            end++;
            for(int n : adj[node]){
                inDegree[n]--;
                if(inDegree[n] == 0){
                    q.push(n);
                }
            }
        }
        return end == numCourses;
    }
};
