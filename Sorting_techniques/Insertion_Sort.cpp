#include <iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr={5,4,2,9,8,7,3,6,5};
    int n=arr.size();
    for(int i=1;i<n;i++){
        int j=i-1;
        int key=arr[i];
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;

    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
