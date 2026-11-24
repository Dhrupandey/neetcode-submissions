class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>store;
        for(int a:nums){
            if(!store.insert(a).second) return true;

        }
        return false;
        
    }
};