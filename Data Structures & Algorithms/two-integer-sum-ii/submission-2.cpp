class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
        unordered_map<int , int>mpp;
        for(int i = 0 ; i < numbers.size() ; i++){
            int num = numbers[i];
            int num2 = target-num;
            if(mpp.find(num2) != mpp.end()){
                return {mpp[num2] , i+1};
            }
            else{
                mpp[num] = i+1;
            }
        }

        return {-1,-1};
    }
};
