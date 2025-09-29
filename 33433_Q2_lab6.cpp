#include<iostream>
using namespace std;
int main(){
    int size=6;
    double base=3.14;
    double diff=0.1;
double arr[6];
for(int i=0;i<size;i++){
    arr[i]=base+(i*0.1);
}
for(int i=0;i<size;i++){
    for(int j=i+1;j<size;j++){
        double temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
}
for(int i=0;i<size;i++){
    cout<<arr[i]<<endl;
}
    return 0;
}