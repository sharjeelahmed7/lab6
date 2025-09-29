#include <iostream>
using namespace std;
int main() {
   int size=10;
   double pass[10];
   double fail[10];
   int marks;
   int pcount=0;
   int fcount=0;
   double avgp;
   double avgf;
    for(int i=0;i<size;i++){
        cout<<"Enter marks of student :";
        cin>>marks;
        if(marks==-1){
            break;
        }else if(marks>=5 && marks<=10){
            pass[pcount++]=marks;
        }else if(marks>=0 && marks<=10){
            fail[fcount++]=marks;
        }else{
            cout<<"Enter valid input";
        }
    } cout<<"\nMarks of passed students :";
    int sump=0;
    for(int i=0;i<pcount;i++){
        cout<<pass[i]<<" ";
        sump+=pass[i];
        
    }cout<<"\nMarks of failed students :";
    int sumf=0;
    for(int i=0;i<fcount;i++){
        cout<<fail[i]<<" ";
        sumf+=fail[i];
    }
    cout<<"\nAverage of passing marks :"<<sump/pcount<<endl;
    cout<<"Average of failing marks :"<<sumf/fcount<<endl;
    cout<<"No. Passed students : "<<pcount<<endl;
    cout<<"No. Failed students :"<<fcount;

    return 0;
}