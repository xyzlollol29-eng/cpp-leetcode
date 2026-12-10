class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for(int i =0;i<operations.size();i++){
              for(int j =0;j<nums.size();j++){
             if(operations[i][0]==nums[j]){
               nums[j]=operations[i][1];
                           break;
             }

              }

        }
         return nums; 
    }
};
