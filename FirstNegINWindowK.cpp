#include<iostream>
#include<deque>
#include<vector>
using namespace std ;
vector<int> Negative(int *arr , int n , int k){
    deque<int> dq ; 
    vector<int> ans ;
    for(int i = 0 ; i<k ; i++){
        if(arr[i]<0){
            dq.push_back(i);
        }
    }
    if(dq.size()>0){
        ans.push_back(arr[dq.front()]);
    }
    else{
        ans.push_back(0);
    }

    for(int i = k ; i < n ; i++){
        if(!dq.empty() && i - dq.front() >= k){
            dq.pop_front();
        }
        if(arr[i]<0){
            dq.push_back(i);
        }
        if(dq.size()>0){
            ans.push_back(arr[dq.front()]);
        }
        else{
            ans.push_back(0);
        }

    }
    return ans ;
}
int main(){
    int arr[5] = {-8 , 2, 3 , -6 , 10};
    vector<int> v = Negative(arr , 5 , 3);
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;


}