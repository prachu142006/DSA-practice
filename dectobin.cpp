#include <iostream>
using namespace std;

int decnumTObin(int n){
    int ans=0,power=1;

    while(n>0){
        int rem = n%2;
        n/=2;
        ans+=(rem*power);
        power*=10;
    }
    return ans;
}
int main(){

    for(int i=0;i<=10;i++){
cout<<decnumTObin(i)<<endl;}
return 0;
}

#include <iostream>
#include <vector>
using namespace std;

int binTOdec(int n){
    int ans=0,power=1;
    while(n>0){
        int rem = n%10;
        ans+=rem*power;
       
        n/=10;
         power*=2;
    }
    return ans;
}
int sumofdig(int n){
    int digsum=0;
    while(n>0){
        int lastdig=n%10;
        n/=10;
        digsum+=lastdig;
    }
    return digsum;

}
int main(){
    cout<<sumofdig(1001)<<endl;
    return 0;
}