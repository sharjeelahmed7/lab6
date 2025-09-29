#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number (at least 4 digits) :";
    cin>>n;
    if(n<1000){
        cout<<"\t Error: Enter number at least of 4 digits"<<endl;
        return 0;
    }
        int digits=0;
        int t=n;
        while(t>0){
            digits++;
            t/=10;
        }
        cout<<"Number of digits in number :"<<digits<<endl;
            while (n>= 10) {   
        int sum = 0;

       
        for (int t = n; t > 0; t /= 10) {
            sum += t % 10;
        }

        n = sum;  
    }

    cout << "Digital Root: " << n << endl;

        

    return 0;
}