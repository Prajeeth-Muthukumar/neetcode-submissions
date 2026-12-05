class Solution {
    string topoSort(unordered_map<char, vector<char>>& words, const int m) {
        unordered_map<char, int> inDegree;
        for(auto& [letter, adj]: words) inDegree[letter] = 0;
        for(auto& [letter, adj]: words){
            for(char c: adj){
                inDegree[c]++;
            }
        }

        stack<char> stk;
        for(auto [c, in]: inDegree){
            if(in == 0) stk.push(c);
        }

        string res = "";
        while(!stk.empty()){
            char top = stk.top();
            stk.pop();
            res += top;
            for(char adj: words[top]){
                if(--inDegree[adj] == 0)
                    stk.push(adj);
            }
        }

        if(res.size() == m) return res;
        return "";
    }

public:
    string foreignDictionary(vector<string>& words) {
        int n = words.size();

        unordered_map<char, vector<char>> adjL;
        for(auto& word: words){
            for(char c: word){
                adjL[c];
            }
        }

        for(int i = 0; i < n-1; i++){
            int j = i+1;
            int len = min(words[i].size(), words[j].size());
            int k = 0;
            for(; k < len; k++){
                if(words[i][k] != words[j][k]){
                    adjL[words[i][k]].push_back(words[j][k]);
                    break;
                }
            }

            if(k == len && words[i].size() > words[j].size()) return "";
        }

        int m = adjL.size();

        return topoSort(adjL, m);
    }
};