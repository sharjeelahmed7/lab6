#include<iostream>
#include<random>
#include<time.h>
using namespace std; 
int main(){
    srand(time(0));
    int size=6;
    double sum=0;
    double avg=0;
    double arr[6];
    for(int i=0;i<size;i++){
        arr[i]= (double) rand()/RAND_MAX; 
        sum=sum+arr[i];
    }
    for(int i=0;i<size;i++){
        cout<<"Array Element Are :"<<arr[i]<<endl;
    }
    cout<<"Sum is "<<sum<<endl;
    cout<<"Average is "<<sum/size;

}