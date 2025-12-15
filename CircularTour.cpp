#include<iostream>
using namespace std ; 
struct petrolpump{
    int petrol ; 
    int distance ;
};
int tour( petrolpump p[] , int n ){
    int deficit = 0 ;
    int balance = 0 ;
    int start = 0 ;
    for(int i = 0 ; i<n ; i++){
        balance+=p[i].petrol - p[i].distance ;
        if(balance < 0){
            deficit+=balance ;
            start = i+1 ;
            balance = 0 ;
        }

    }
    if(balance>=0){
        return start ;
    }
    return -1 ;
}
int main(){
    petrolpump p[4] = {{4,6} ,{6,5},{7,3},{4,5}};
    int ans = tour(p,4);
    cout<<ans;
}