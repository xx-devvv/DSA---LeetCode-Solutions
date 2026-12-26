class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> nums2 = nums;
        sort(nums.begin(), nums.end());
        int l = 0, r = nums.size() - 1;
        vector<int> ans;
        while(l < r) {
            int sum = nums[l] + nums[r];

            if(sum > target) r--;
            else if(sum < target) l++;
            else {
                ans.push_back(nums[l]);
                ans.push_back(nums[r]);
                break;
            }
        }
        vector<int> ans2;

for(int i = 0; i < nums2.size(); i++) {
    if(nums2[i] == ans[0]) {
        ans2.push_back(i);
        break;
    }
}

for(int i = 0; i < nums2.size(); i++) {
    if(nums2[i] == ans[1] && i != ans2[0]) {
        ans2.push_back(i);
        break;
    }
}
        return ans2;
    }
};