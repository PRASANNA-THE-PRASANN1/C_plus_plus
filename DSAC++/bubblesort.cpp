#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int arr[]={101,87,92,100,64,99};
int n=6;
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
for(int i=0;i<n;i++){
    for(int j=0;j<n-1-i;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
        }
    }
}
cout<<endl;
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}
/*tc O(n^2) for worst case
O(n) for best case
sc O(1)
*/

for(int i=1;i<n;i++){
    for(int j=i-1;j>=0;--j){
        if(ar[i]<ar[j]){
            swap(ar[i],ar[j]);
        }
    }
}