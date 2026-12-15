class Solution {
public:

    string encode(vector<string>& strs) {
        string x = "";
        for(const auto& s:strs)
        {
            x += to_string(s.length()) + '#' + s;
        }
        return x;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i=0;
        int n=s.length();
        while(i<n)
        {
            int hash_pos = s.find('#',i);
            int len = stoi(s.substr(i,hash_pos-i));
            res.push_back(s.substr(hash_pos+1, len));
            i = hash_pos+len+1;
        }    
        return res;
    }
};
