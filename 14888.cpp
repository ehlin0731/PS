#include <iostream>
#include <vector>
using namespace std;
int N;
int ANSmx = -2147483647, ANSmn = 2147483647;
vector<int>A;
int OP[4];
void f(int idx, int ans){
    if(idx==N-1){
        ANSmx = max(ANSmx,ans);
        ANSmn = min(ANSmn,ans);
        return;
    }
    for(int i = 0; i < 4; i++){
        if(OP[i]<=0)continue;
        // int temp = ans; 
        OP[i]--;
        if(i==0)f(idx+1,ans+A[idx+1]);
        else if(i==1)f(idx+1,ans-A[idx+1]);
        else if(i==2)f(idx+1,ans*A[idx+1]);
        else if(i==3)f(idx+1,ans/A[idx+1]);
        OP[i]++;
    }
}
int main(){
    cin >> N;
    A.assign(N,0);
    for(int i = 0; i < N; i++) cin >> A[i];
    for(int i = 0; i < 4; i++) cin >> OP[i];
    f(0,A[0]);
    cout << ANSmx << "\n"<<ANSmn;
}