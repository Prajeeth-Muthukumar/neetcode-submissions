class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size(), m = beginWord.size();
        unordered_set<string> words(wordList.begin(), wordList.end());

        if(!words.count(endWord)) return 0;

        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        
        while(!q.empty()){
            auto [word, lvl] = q.front();
            q.pop();

            if(word == endWord) return lvl;
            for(int i = 0; i < m; i++){
                char original = word[i];
                for(char j = 'a'; j <= 'z'; j++){
                    if(original == j) continue;
                    word[i] = j;
                    if(words.find(word) != words.end()){
                        q.push({word, lvl+1});
                        words.erase(word);
                    }
                }
                word[i] = original;
            }
        }
        return 0;
    }
};