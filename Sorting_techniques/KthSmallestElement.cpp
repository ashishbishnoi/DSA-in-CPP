#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr={5,4,2,9,8,7,3,6,5};
    int n=arr.size();
    int k;
    cout<<"Enter the value for k"<<endl;
    cin>>k;
    for(int i=0;i<k;i++){
        int minidx=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minidx]){
                minidx=j;
            }
        }
        swap(arr[i],arr[minidx]);

    }
    cout<<"Kth minimum element is "<<arr[k-1]<<endl;
}