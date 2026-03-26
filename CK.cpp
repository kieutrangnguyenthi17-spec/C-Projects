#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a,b;
    int UCLN, BCNN;
    cin>>a>>b;
    while(b!=0){
        int temp =a%b;
        a=b;
        b=temp;
    } 
    UCLN=a;
    BCNN=(a*b)/UCLN;
    cout<<BCNN;
    return 0;
}
