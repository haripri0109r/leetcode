class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n=arr.size();

        unordered_map<int,int>ans;

        for(int i=0;i<n;i++){
            int a =target-arr[i];
            if(ans.find(a)!=ans.end()){
               return {ans[a],i};
            }
            ans[arr[i]]=i;
        }

        return {};
    }
};