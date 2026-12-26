class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> swit(101,false);
        vector<int> on;
        for (int b:bulbs){
            if (swit[b]){
                auto it = find(on.begin(),on.end(),b);
                if (it!=on.end()){
                    on.erase(it);
                }
                swit[b]=false;
            }
            else{
                swit[b]=true;
                on.push_back(b);
            }
        }
        sort(on.begin(),on.end());
        return on;
    }
};