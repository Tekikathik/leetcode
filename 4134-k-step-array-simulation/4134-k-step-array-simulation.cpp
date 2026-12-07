class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        // vector<int> updated=nums;
        for(int i=0;i<k;i++){
            vector<int> updated=nums;
            if (nums[0]<=nums[1]) updated[0]--;
            for (int i=1;i<nums.size()-1;i++){
                if (nums[i]>nums[i-1]){
                    updated[i]++;
                }
                if (nums[i]<=nums[i+1]){
                    updated[i]--;
                }
                if (updated[i]<0) cout << updated[i] << endl;
            }
            if (nums[nums.size()-2]<nums[nums.size()-1]) updated[nums.size()-1]++;
            nums=updated;
        }
        return nums;
        
    }
};