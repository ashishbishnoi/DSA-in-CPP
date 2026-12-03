class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
        int n=a.size();
        int m=b.size();
        vector<int> arr;
        for(int i=0;i<m;i++){
            a.push_back(b[i]);
            
        }   
        sort(a.begin(),a.end());
        for(int i=0;i<m+n;i++){
            if(i<m+n-1){
                if(a[i]==a[i+1]){
                    continue;
                }
                else {
                    arr.push_back(a[i]);
                }
            }
            else{
                arr.push_back(a[i]);
            }
        }
        return arr;
    }
    
};