class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(),nums.end());

        int n=nums.size();

        for(int i=0;i<n-2;i++){
            if(i>0&&nums[i]==nums[i-1])
            continue;

            int lt=i+1;
            int rt=n-1;
         
         while(lt<rt){
            int total=nums[i]+nums[lt]+nums[rt];

            if(total==0){
                result.push_back({nums[i],nums[lt],nums[rt]});

                while(lt<rt&&nums[lt]==nums[lt+1] ) ++lt;
                while(lt<rt&&nums[rt]==nums[rt-1] ) --rt;

                ++lt;
                --rt;
            }
        else if(total<0){
            ++lt;
        }
        else{
            --rt;
        }
         }
        }
        return result;
    }
};