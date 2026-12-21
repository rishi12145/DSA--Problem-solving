class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int n = nums.size();

        unordered_map<int, int> freq;

        for(int i = 0 ; i < n; i++){
            freq[nums[i]]++;
        }

        for(auto it: freq){
            if(it.second == 1){
                return it.first;
            }
        }

        // sort(nums.begin(), nums.end());

        // for(int i = 1 ; i <n; i++){
        //     if(nums[i] != nums[i-1]){
        //         return nums[i];
        //     }
        // }

        return 0;
        
    }
};