#include<iostream>
using namespace std;
void selectionsort(int a[],int n){
    for(int i=0;i<n;i++){
        int min=a[i];
        for(int j=i+1;j<n;j++){
            if(a[j]<a[i]){
                swap(a[i],a[j]);
            }
        }
    }
}
int main(){
    cout<<"PRASANNA SAXENA 0901AM231045"<<endl;
    int n;
    cout<<"enter size of arr:";
    cin>>n;
    int* arr=new int[n];
    for(int i=0;i<n;i++){
        cout<<"enter element"<<endl;
        cin>>arr[i];
    }
      cout<<"unsorted:";
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    selectionsort(arr,n);
    cout<<"sorted:";
for(int i=0;i<n;i++){
        cout<<arr[i];
    }

}
/*t.c
best case:already sorted
O(n^2)
worst case:O(n^2)*/