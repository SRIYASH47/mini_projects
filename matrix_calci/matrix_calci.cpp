#include<iostream>
#include<vector>
using namespace std;
void add(){
    cout<<"ENTER THE NUMBER OF ROWS OF THE MATRICES TO BE ADDED : ";
    int r;
    cin>>r;
    while(r<=0){
        cout<<"INVALID INPUT!!!"<<endl;
        cout<<"ENTER AGAIN "<<endl;
        cin>>r;
    }
    cout<<"ENTER THE NUMBER OF COLUMNS OF THE MATRICES TO BE ADDED : ";
    int c;
    cin>>c;
    while(c<=0){
        cout<<"INVALID INPUT!!!"<<endl;
        cout<<"ENTER AGAIN "<<endl;
        cin>>c;
    }
    vector<vector<int>> m1(r,vector<int>(c,0));
    vector<vector<int>> m2(r,vector<int>(c,0));
    cout<<"ENTER THE ELEMENTS OF THE MATRIX 1 : ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>m1[i][j];
        }
    }
    cout<<"ENTER THE ELEMENTS OF THE MATRIX 2 : ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>m2[i][j];
        }
    }
    cout<<"THE RESULTANT MATRIX IS : "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            int e=m1[i][j]+m2[i][j];
            cout<<e<<" ";
        }
        cout<<endl;
    }
}
void sub(){
    cout<<"ENTER THE NUMBER OF ROWS OF THE MATRICES TO BE SUBTRACTED : ";
    int r;
    cin>>r;
    while(r<=0){
        cout<<"INVALID INPUT!!!"<<endl;
        cout<<"ENTER AGAIN "<<endl;
        cin>>r;
    }
    cout<<"ENTER THE NUMBER OF COLUMNS OF THE MATRICES TO BE SUBTRACTED : ";
    int c;
    cin>>c;
    while(c<=0){
        cout<<"INVALID INPUT!!!"<<endl;
        cout<<"ENTER AGAIN "<<endl;
        cin>>c;
    }
    vector<vector<int>> m1(r,vector<int>(c,0));
    vector<vector<int>> m2(r,vector<int>(c,0));
    cout<<"ENTER THE ELEMENTS OF THE MATRIX 1 : ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>m1[i][j];
        }
    }
    cout<<"ENTER THE ELEMENTS OF THE MATRIX 2 : ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>m2[i][j];
        }
    }
    cout<<"PERFORMING MATRIX 1-MATRIX 2 "<<endl;
    cout<<"THE RESULTANT MATRIX IS : "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            int e=m1[i][j]-m2[i][j];
            cout<<e<<" ";
        }
        cout<<endl;
    }

}
int main(){
    cout<<"WELCOME TO MATRIX CALCI : "<<endl;
    cout<<"WHAT YOU WOULD LIKE TO DO : "<<endl;
    cout<<"ENTER 1 FOR MATRIX ADDITION"<<endl;
    cout<<"ENTER 2 FOR MATRIX SUBTRACTION"<<endl;
    int ch;
    cin>>ch;
    if(ch==1){
        add();
    }
    else if(ch==2){
        sub();
    }
return 0;
}