class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> m;
        for (string s:arr){
            m[s]++;
        }
        int dcnt=0;
        vector<string> dist;
        for (string s : arr) {
            if (m[s] == 1) {
                dist.push_back(s);
                dcnt++;
            }
        }
        if (dcnt < k) {
            return "";
        }
        return dist[k-1];
    }
};