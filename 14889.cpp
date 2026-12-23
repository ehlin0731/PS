#include <iostream>
#include <vector>
using namespace std;
int N;
int ANSmn = 2147483647;
vector<vector<int>>S;
vector<bool>TEAM;
void calc_score(){
    int A = 0, B = 0;
    for(int i = 0; i < N; i++){
        // if(TEAM[i])cout << i<<" ";
        for(int j = 0; j < N; j++){
            if(i==j)continue;
            if(TEAM[i] && TEAM[j])A += S[i][j];
            if(!(TEAM[i]||TEAM[j]))B += S[i][j];
        }
    }
    // cout << "\n";
    ANSmn = min(ANSmn,abs(A-B));
    return;
}
void f(int idx, int team){
    if(team==N/2){
        calc_score();
        return;
    }
    for(int i = idx; i < N; i++){
        TEAM[i] = true;
        f(i+1,team+1);
        TEAM[i] = false;
    }
}
int main(){
    cin >> N;
    S.assign(N,vector<int>(N,0));
    TEAM.assign(N,false);
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++)cin >> S[i][j];
    }
    f(0,0);
    cout << ANSmn;
}