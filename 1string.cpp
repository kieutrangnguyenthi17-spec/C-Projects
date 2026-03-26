#include<iostream>
#include<cmath>
#include<string>
using namespace std;
bool nt(int n){
    if(n<2) return false;
        for (int i=2; i<=sqrt(n);i++){
        if(n%i==0)
            return true;
          }
        return false;
    }
int main(){
    string s;
    cin>>s;
    int tam=s[0];
    int maxnt=1;
    for(int i=0;i<s.size();i++){
        if (nt(s[i])){
          tam=s[i];
        }
         maxnt=max(tam,maxnt);
    }
    cout<<maxnt;
    return 0;
}
