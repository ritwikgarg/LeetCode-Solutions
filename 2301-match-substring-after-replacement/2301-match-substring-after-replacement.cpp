class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        if (n < m) return false;

        unordered_map<char, unordered_set<char>> charMap;

        for(int i=0; i<mappings.size(); i++) {
            charMap[mappings[i][0]].insert(mappings[i][1]);
        }
        
        for (int i=0; i<=n-m; i++) {
            bool found = true;
            string temp = s.substr(i, m);
            for (int j=0; j<m; j++) {
                if (temp[j] != sub[j] && !(charMap.contains(sub[j]) && charMap[sub[j]].contains(temp[j]))) {
                    found = false;
                    break;
                }

            }
            if (found == true) return found;
            
        }

        return false;
    }
};