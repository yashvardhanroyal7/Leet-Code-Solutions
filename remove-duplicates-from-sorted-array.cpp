class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = nums.size();
        for(int i = 0; i < nums.size(); i++){
            for(int j = i+1; j < nums.size(); j++){
                if(nums.at(i) == nums.at(j)){
                    k--;
                    nums.erase(nums.begin() + j);
                    j--;
                }
            }
        }

        return k;
    }
};
