class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int n = nums.size();
        int counter = 0;
        int element = nums[0];

        for(int i=0; i<n; i++) {
            if(nums[i]==element) {
                counter++;
            }
            else {
                counter--;
                if(counter==0) {
                    element = nums[i];
                    counter=1;
                }
            }
        }

        return element;
    }
};