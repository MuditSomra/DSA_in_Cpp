class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count;
        int element;
        element = nums[0];
        count = 1;
        int iter = 1;
        while(iter<nums.size()){
            if(count==0){
                element = nums[iter];
            }
            if(nums[iter]==element)count++;
            else count --;

            iter++;
        }
        // for(int i = 0; i < nums.size(); i++){

        // }
        return element;

    }
};