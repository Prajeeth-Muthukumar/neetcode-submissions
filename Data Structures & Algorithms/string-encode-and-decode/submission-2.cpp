class Solution {
public:
    string encode(vector<string>& strs) {
        string res = "";
        for(string s: strs){
            res = res+","+to_string(s.length())+","+s;
        }
        return res;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while(i < s.size()){
            i++;
            int size = s.find(',', i)-i;
            int len = stoi(s.substr(i, size));

            i += size+1;
            res.push_back(s.substr(i, len));
            i += len;
        }

        return res;
    }
};
