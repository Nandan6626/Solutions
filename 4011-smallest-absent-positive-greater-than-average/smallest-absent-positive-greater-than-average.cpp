class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        int summy = accumulate(nums.begin(), nums.end(), 0);
        double avg = (double)summy / nums.size();
        int ans = floor(avg) + 1;
        for (int i=ans; ;i++) {
            bool found=false;
            for (int j = 0; j < nums.size(); j++) {
                if (nums[j] == i) {
                    found = true;
                    break;
                }
            }
            if (!found && i > 0) {
                return i;
            }
        }
    }
};