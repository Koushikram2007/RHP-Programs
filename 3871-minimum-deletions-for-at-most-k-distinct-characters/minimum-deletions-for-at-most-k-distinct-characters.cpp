class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> m;
        for (char ch:s){
            m[ch]++;
        }
        if (m.size()<=k) return 0;
        vector<int> ch;
        for (auto p:m){
            ch.push_back(p.second);
        }
        sort(ch.begin(),ch.end());
        int ans=0;
        for (int i=0;i<ch.size()-k;i++) ans+=ch[i];
        return ans;
    }
};