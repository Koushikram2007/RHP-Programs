class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> on(n+1,0);
        for (int l=0;l<n;l++){
            if (lights[l]!=0){
                int st = max(0,l-lights[l]);
                int end = min(n-1,l+lights[l]);
                on[st]++; on[end+1]--;
            }
        }
        for (int i = 1; i < n; i++) {
            on[i] += on[i - 1];
        }
        int addb=0,illcnt=0;
        for (int i=0;i<n;i++){
            if (on[i]==0){
                illcnt++;
            }
            if (on[i]>=1){
                addb+=(illcnt+2)/3;
                illcnt=0;
            }
        }
        if (illcnt>0) addb+=(illcnt+2)/3;
        return addb;
    }
};