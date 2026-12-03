class Solution {
public:
    int maxArea(vector<int>& arr) {
        int n=arr.size();
        int i=0;
        int j=n-1,max=0;
        while(i<j){
            int area=min(arr[i],arr[j])*(j-i);
            if(area>max){
                max=area;
            }
            if(arr[i]>arr[j]){
                j--;
            }
            else{
                i++;
            }


        }
        return max;

    }
};