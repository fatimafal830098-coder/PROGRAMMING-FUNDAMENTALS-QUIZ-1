//BAKERY SHOP FOR TRACK CAKE ORDERS..................
#include <iostream>
using namespace std;

void findEarnings(int n){
    int price ,totalEarnings =0,customCakeCount =0;
    int i =1;
    
    while(i <= n){
        cout <<"enter exact price of cake :" <<i<<" ";
        cin >>price;
        totalEarnings =totalEarnings +price;
        
        if(price >1200){
            customCakeCount++;
            cout <<"Custom Cake";
         }
         i++;
    }
    
    cout <<"Total Earnings :" <<totalEarnings <<endl;
    cout <<"Total custom Cake Count :" <<customCakeCount <<endl;
}
int main(){
    
    int N;
    cout <<"enter number of cake orders :";
     cin >>N;
     findEarnings(N);
     
     return 0;
}
