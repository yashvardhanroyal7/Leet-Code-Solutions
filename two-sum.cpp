class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> values;

        for(size_t i = 0; i < nums.size(); i++){
            int num = nums.at(i);

            for(size_t j = i+1; j < nums.size(); j++){
                if(i != j){
                    if((nums.at(i) + nums.at(j)) == target){
                        values.push_back(i);
                        values.push_back(j);
                    }
                }
            }
        }

        return values;
    }
};
