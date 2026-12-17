class Solution {
public:
    bool isPalindrome(int x) {
        std::string num = std::to_string(x);

        if(num.size() == 1){
            return true;
        }

        std::string opp = "";

        for(int i = num.size()-1; i >= 0; i--){
            opp += num.at(i);
        }

        if(opp == num){
            return true;
        }

        return false;
    }
};
