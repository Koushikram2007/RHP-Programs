class Solution {
public:
    void reverseString(vector<char>& s) {
        reverse(s.rbegin(),s.rend());
        cout<<"[";
        for (int i=0;i<s.size();i++){
            if (i!=s.size()-1) cout<<s[i];
            else{
                cout<<s[i]<<",";
            }
        }
        cout<<"]";
    }
};