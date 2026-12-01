// class Solution {
//   public:
//     vector<int> commonElements(vector<int> &a, vector<int> &b) {
//         sort(a.begin(),a.end());
//         sort(b.begin(),b.end());
//         vector<int> ans;
//         int n=a.size();
//         int m=b.size();
//         for(int i=0;i<n;i++){
//             if(i>0 && a[i-1]==a[i]) continue;
//             else {
//                 int count=0;
//                 for(int j=0;j<n;j++){
//                     if(a[j]==a[i]) count++;
//                 }
//                 int count2=0;
//                 for(int j=0;j<m;j++){
//                     if(b[j]==a[i]) count2++;
//                 }
//                 if(count2==count){
//                     for(int p=0;p<count;p++){
//                         ans.push_back(a[i]);
//                     }
//                 }
//                 else if(count2>count){
//                     for(int p=0;p<count;p++){
//                         ans.push_back(a[i]);
//                     }
//                 }
//                 else {
//                     for(int p=0;p<count2;p++){
//                         ans.push_back(a[i]);
//                     }
//                 }
//             }
//         }
//         return ans;
//     }
// };
 
// TLE




class Solution {
  public:
    vector<int> commonElements(vector<int> &a, vector<int> &b) {
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int n = a.size();
        int m=b.size();
        vector<int> ans;
        int i=0,j=0;
        while(i<n && j<m){
            if(a[i]==b[j]){
                ans.push_back(a[i]);
                i++;
                j++;
            }
            else if(a[i]>b[j]){
                j++;
            }
            else i++;
        }
        return ans;
        
    }
};