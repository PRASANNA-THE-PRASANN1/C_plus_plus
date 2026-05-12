#include<iostream>
using namespace std;
struct graph{
    int** adjmatriks;
    int vertices;
   string* ver;
};
graph* create(int sizeofmat){
    graph* g=new graph;
    g->ver=new string[sizeofmat];
for(int i=0;i<sizeofmat;i++){
    cout<<"enter data"<<i+1<<":";
    cin>>g->ver[i];              
}
g->vertices=sizeofmat;
g->adjmatriks=new int*[sizeofmat];
for(int i=0;i<sizeofmat;i++){
g->adjmatriks[i]=new int[sizeofmat];
for(int j=0;j<sizeofmat;++j){
    g->adjmatriks[i][j]=0;
}
}
return g;
}
void display(graph* g){
    cout<<" ";
    for(int i=0;i<g->vertices;i++){
        cout<<g->ver[i]<<" ";
    }
cout<<endl;
for(int i=0;i<g->vertices;++i){
    cout<<g->ver[i]<<" ";
    for(int j=0;j<g->vertices;j++){
        cout<<g->adjmatriks[i][j]<<" ";
    }
    cout<<endl;
}
}
void unwted_directed(graph* g){
    int row,col;
      cout<<"enter,from";
    cin>>row;
    cout<<"enter,to";
    cin>>col;
    if(row>=g->vertices||col>=g->vertices){
        cout<<"bhg tohar..";
    }
    else{
        g->adjmatriks[row][col]=1;
    }
}
void unwted_udirected(graph* g){
    int row,col;
    cout<<"enter,from";
    cin>>row;
    cout<<"enter,to";
    cin>>col;
    if(row>=g->vertices||col>=g->vertices){
        cout<<"bhg tohar..";
    }
    else{
        g->adjmatriks[row][col]=1;
         g->adjmatriks[col][row]=1;
    }
}
void wtd_undirected(graph* g){
    int row,col,w;
     cout<<"enter,from";
    cin>>row;
    cout<<"enter,to";
    cin>>col;
    if(row>=g->vertices||col>=g->vertices){
        cout<<"bhg tohar..";
    }
    else{
        cout<<"enter wt ";
        cin>>w;
        g->adjmatriks[row][col]=w;
         g->adjmatriks[col][row]=w;
    }
}
void wtd_directed(graph* g){
     int row,col,w;
      cout<<"enter,from";
    cin>>row;
    cout<<"enter,to";
    cin>>col;
    if(row>=g->vertices||col>=g->vertices){
        cout<<"bhg tohar..";
    }
    else{
          cout<<"enter wt ";
        cin>>w;
        g->adjmatriks[row][col]=w;
    }
}
graph* addvertex(graph* g,string nodename){

    graph* newmtrix=new graph;
    int newvertix=g->vertices+1;

    newmtrix->vertices=newvertix;
    newmtrix->adjmatriks=new int*[newvertix];
    newmtrix->ver=new string[newvertix];

    for(int i=0;i<newvertix;++i){
        newmtrix->adjmatriks[i]=new int[newvertix];
for(int j=0;j<newvertix;++j){
    newmtrix->adjmatriks[i][j]=0;
}
    }
   for(int i=0;i<g->vertices;++i) {
    for(int j=0;j<g->vertices;++j){
        newmtrix->adjmatriks[i][j]=g->adjmatriks[i][j];
    }
   }
   for(int i=0;i<g->vertices;++i){
    newmtrix->ver[i]=g->ver[i];
   }
   newmtrix->ver[g->vertices]=nodename;
   return newmtrix;
}
int main(){
    int ch;
    string k;
    graph* g;
    do{
        cout<<endl;
          cout<<"1-Create matrix"<<endl;
        cout<<"2-Add directed edge"<<endl;
         cout<<"3-Add undirected edge"<<endl;
         cout<<"4-Add directed weighted edge"<<endl;
        cout<<"5-Add undirected weighted edge"<<endl;
         cout<<"6-Add vertex"<<endl;
        cout<<"7-Display"<<endl;
         cout<<"8-exit"<<endl;
         cout<<endl;
        cout<<"Enter Choice: ";
        cin>>ch;
        switch(ch){
            case 1:
            int n;
            cout<<"enter no. of vertices";
            cin>>n;
            g=create(n);
            break;
            case 2:
            unwted_directed(g);
            break;
            case 3:
             unwted_udirected(g);
            break;
            case 4:
            wtd_directed(g);
            break;
            case 5:
            wtd_undirected(g);
            break;
            case 6:
            cout<<"enter data for node";
            cin>>k;
            g=addvertex(g,k);
            break;
            case 7:
            display(g);
            break;
            case 8:
            break;

        }

    }while(ch<=8);
}