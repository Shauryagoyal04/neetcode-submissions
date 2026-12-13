class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(int i=0;i<strs.size();i++){
            string temp = strs[i];
            ans+=to_string(temp.size())+"#"+temp;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        for(int i=0;i<s.length();){
            int j = i;
            // Scan forward until '#' to capture all digits of the length
            while (s[j] != '#') {
                j++;
            }
            int len = stoi(s.substr(i, j - i));
            ans.push_back(s.substr(j + 1, len));
            i = j + 1 + len;
        }
        return ans;
    }
};
