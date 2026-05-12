#include<iostream>
using namespace std;
int main(){
    int a[]={4,5,1,2,3,8,9};
    int x,ub,lb,mid;
    ub=6;
    lb=0;
    cout<<"enter no. to be searched:";
    cin>>x;
while(lb<=ub){
    mid=(ub+lb)/2;
if(x==a[mid]){
    cout<<"found:"<<x<<endl;
}
if(x<a[mid]){
    ub=mid-1;
}
if(x>a[mid]){
    lb=mid+1;
}
else{
    cout<<"error 404 not found";
}
}
}

// #include<iostream>
// using namespace std;

// int main() {
//     int a[] =  {1, 2, 3,4, 5, 8, 9};
//     int x, ub, lb, mid;
//     ub = 6;
//     lb = 0;

//     cout << "Enter number to be searched: ";
//     cin >> x;

//     while (lb <= ub) {
//         mid = lb + (ub - lb) / 2;

//         if (x == a[mid]) {
//             cout << "Found: " << x << endl;
//             return 0; // Element found, exit the program
//         }
//         if (x < a[mid]) {
//             ub = mid - 1;
//         }
//         else { // x > a[mid]
//             lb = mid + 1;
//         }
//     }

//     cout << "Error 404: Not found" << endl;
//     return 0;
// }

