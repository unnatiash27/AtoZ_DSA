class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.size();
        int n=sub.size();
        unordered_map<char, unordered_set<char>>mp;
        for (auto &m:mappings)
        {
            char from =m[0];
            char to=m[1];
            mp[from].insert(to);
        }
        
        for(int i=0;i<=m-n;i++)
        {
            bool ans=true;

            for(int j=0;j<n;j++)
            {
                char c1=s[i+j];
                char c2=sub[j];
                if(c1 != c2 && !mp[c2].count(c1))
                {
                    ans=false;
                    break;
                }
            }
            if (ans)
            return true; 
        }
        return false;
    }
};