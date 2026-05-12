#include<iostream>
#include<algorithm>
using namespace std;

void merge(int a[],int n,int b[],int m) {
    int s=n+m;
    int ar[s];
    for(int i=0;i<s;i++) {
        if(i<n) {
            ar[i]=a[i];
        }else{
            ar[i]=b[i-n];
        
        }
    }
    sort(ar,ar+s);
    double median;
    if(s%2!=0){
        median=ar[s/2];
    }else{
        median=(ar[s/2-1]+ar[s/2])/2.0;
    }

    cout<<"Median is: "<<median<<endl;
}

int main(){
    int n,m;
    cout<<"Enter size of arr1: ";
    cin>>n;
    cout<<"Enter size of arr2: ";
    cin>>m;

    int arr1[n],arr2[m];
    for (int i=0;i<n;i++){
        cout<<"Enter element of arr1: ";
        cin>>arr1[i];
    }
    for(int i=0;i<m;i++){
        cout<<"Enter element of arr2: ";
        cin>>arr2[i];
    }
    sort(arr1, arr1 + n);
    sort(arr2, arr2 + m);
    merge(arr1,n,arr2, m);
    return 0;
}