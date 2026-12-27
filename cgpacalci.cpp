#include<iostream>
#include<string>
#include<iomanip>
#include<vector>
using namespace std;//CGPA AND SGPA CALCULATOR FOR FIRST YEAR CSE STUDENTS
void sgpa(){
        cout<<"ENTER YOUR SEMESTER : 1 or 2 "<<endl;
        int sem;
        cin>>sem;
        if(sem==1){
            vector<string> sb={"CALCULUS FOR ENGINEERS ","ENGINEERING PHYSICS","DESIGN AND REALISATION","PROGRAMMING FOR PROBLEM SOLVING ","DIGITAL LOGIC DESIGN ","COMMUNICATION SKILLS ", "INDUSTRY INTEGRATED LEARNING PATHWAYS","ENGINEERING PHYSICS LAB "};
            int tc=22;
            vector<float>gp(8,0.0);
            vector<int>cd(8,0);
            cout<<"ENTER GRADE POINTS FOR : "<<endl;
            for(int i=0;i<8;i++){
                cout<<sb[i]<<" : ";
                cin>>gp[i];
            }
            cout<<"   NOW CREDITS  "<<endl;
            start:cout<<"ENTER YOUR CREDITS FOR SUBJECTS : "<<endl;
            float s=0;
            for(int i=0;i<8;i++){
                cout<<sb[i]<<" : ";
                cin>>cd[i];
                s+=cd[i];
                if(s>22){
                    cout<<"GOING BEYOND RANGE!!!";
                    cout<<"START AGAIN "<<endl;
                    goto start;
                }
            }
            float sum=0;
            for(int i=0;i<8;i++){
                float pr=gp[i]*cd[i];
                sum+=pr;
            }
            float sgpa=sum/tc;
            cout<<" YOUR SGPA IS : "<<fixed<<setprecision(2)<<sgpa<<endl;
        }
         else if(sem==2){
            vector<string> sb={"DISCRETE STRUCTURES AND THEORY OF LOGIC ","LINEAR ALGEBRA FOR ENGINEERS","INTRODUCTION TO IOT ","INDUSTRY INTEGRATED LEARNING PATHWAYS ","DATA STRUCTURES ","COMPUTER ORGANIZATION AND ARCHITECTURE ", "PUBLIC SPEAKING SKILLS ","ENGINEERING PHYSICS LAB ","DESIGN THINKING FOR INNOVATION AND INTERNSHIP"};
            int tc=23;
            vector<float>gp(9,0.0);
            vector<int>cd(9,0);
            cout<<"ENTER GRADE POINTS FOR : "<<endl;
            for(int i=0;i<9;i++){
                cout<<sb[i]<<" : ";
                cin>>gp[i];
            }
            cout<<"   NOW CREDITS  "<<endl;
            begin:cout<<"ENTER YOUR CREDITS FOR SUBJECTS : "<<endl;
            float s=0;
            for(int i=0;i<9;i++){
                cout<<sb[i]<<" : ";
                cin>>cd[i];
                s+=cd[i];
                if(s>23){
                    cout<<"GOING BEYOND RANGE!!!";
                    cout<<"START AGAIN "<<endl;
                    goto begin;
                }
            }
            float sum=0;
            for(int i=0;i<9;i++){
                float pr=gp[i]*cd[i];
                sum+=pr;
            }
            float sgpa=sum/tc;
            cout<<" YOUR SGPA IS : "<<fixed<<setprecision(2)<<sgpa<<endl;
        }
        
}

void cgpa(){
    float s1,s2;
    cout<<"ENTER YOUR SGPA OF FIRST SEMESTER : ";
    cin>>s1;
    cout<<"ENTER YOUR SGPA OF SECOND SEMESTER : ";
    cin>>s2;
    float cgpa=(s1*22.0+s2*23.0)/45.0;
    cout<<" YOUR CGPA IS : "<<fixed<<setprecision(2)<<cgpa<<endl;
}
int main(){
    cout<<"WELCOME TO THE CGPA CALCI "<<endl;
    cout<<"ARE YOU A CSE CORE STUDENT\n y/n?\n";
    char c;
    cin>>c;
    c=tolower(c);
    if(c=='y'){
    cout<<"WHAT WOULD YOU LIKE TO CALCULATE \n 1-> SGPA\n2-> CGPA";
    int ch=0;
    cin>>ch;
    if(ch==1){
        sgpa();
    }
    if(ch==2){
        cgpa();
    }
}
else if(c=='n'){
        cout<<"SORRY!! THIS PROGRAM IS SPECIFICALLY FOR CGPA CALCULATION OF CSE CORE STUDENTS.";
    }
}