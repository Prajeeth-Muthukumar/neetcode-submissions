class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjL(numCourses);
        vector<int> inDegree(numCourses, 0);
        for(auto it: prerequisites){
            adjL[it[1]].push_back(it[0]);
            inDegree[it[0]]++;
        }

        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            if(inDegree[i] == 0) q.push(i);
        }

        vector<int> res;
        while(!q.empty()){
            int top = q.front();
            q.pop();
            res.push_back(top);

            for(auto it: adjL[top]){
                inDegree[it]--;
                if(inDegree[it] == 0) q.push(it);
            }
        }

        if(res.size() == numCourses) return res;
        return {};
    }
};