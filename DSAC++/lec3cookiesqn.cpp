#include<iostream>
#include<vector>
#include <bits/stdc++.h>
using namespace std;
int main(){
vector<int> cooki;
vector<int> child;
sort(child.begin(),child.end());
sort(cooki.begin(),cooki.end());
int count=0;
int indx=-1;
/*int mini=min(cooki.size(),cooki.size());
for(int i=0;i<mini;i++){
    if(cooki[i]>=child[i]){
        count++;
    }++*/
for(int i=0;i<cooki.size();i++){
    if(cooki[i]>=child[0]){
        indx=i;
        break;
    }
}
if(indx=-1){
    return 0;
}
int i=0;
int j=indx;
while(i<child.size()&&j<cooki.size()){
    if(cooki[j]>=child[i]){
        count++;
    }
    i++;
    j++;

}

}