#include<iostream>
#include<queue>
#include<string>
using namespace std ; 
string firstNonRep(string A){
    queue<char> q ;
    string ans ;
    int i = 0 ;
    while(i <A.length()){
        char ch = A[i];
        if(q.empty()){
            q.push(ch) ;
            ans.push_back(ch) ;
        }
        else{
            if(q.front() == ch){
                ans.push_back('#');
            }
            else{
                q.push(ch);
                ans.push_back(ch);
                q.pop();
            }
        }
        i++ ;
    }
    return ans ;
}
int main(){
    string A = "ccaafffff";
    string ans = firstNonRep(A);
    cout<<ans ;

}