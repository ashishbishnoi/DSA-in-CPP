class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n=arr.size();
        vector<int> ans(2);
        for(int i=0,j=n-1;i<n,j>=0;){
            if(arr[i]+arr[j]==target){
                ans[0]=i+1;
                ans[1]=j+1;
                return ans;
            }
            else if(arr[i]+arr[j]>target){
                j--;
            }
            else i++;
            

        }
        return ans;
    }
};