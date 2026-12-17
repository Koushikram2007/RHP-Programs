class FindSumPairs {
unordered_map<int,int> n1,n2; 
vector<int> nums1,nums2;
public:
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        this->nums1=nums1; this->nums2=nums2;
        for (int n:nums1){
            this->n1[n]+=1;
        }
        for (int n:nums2){
            this->n2[n]+=1;
        }
    }
    
    void add(int index, int val) {
        this->n2[nums2[index]]--;
        nums2[index]+=val;
        this->n2[nums2[index]]++;
    }
    
    int count(int tot) {
        int cnt=0;
        for (auto &p:n1){
            int temp = tot - p.first;
            cnt+= this->n1[p.first]*this->n2[temp];
        }
        return cnt;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */