#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class solution{
public:    

void backtrack(vector<int>&candidates , int target , vector<int>&temp , vector<vector<int>>&ans,int index){
    if(target == 0){
        ans.push_back(temp);
        return;
    }

    for(int i = index ; i < candidates.size() ; i++){

    if(i > index && candidates[i] == candidates[i-1]){
        break;
    }

    if(target < candidates[i] ){
        continue;
    }

    temp.push_back(candidates[i]);

    backtrack(candidates , target - candidates[i], temp , ans , index+1);

    temp.pop_back();

 }
}
vector<vector<int>>combination(vector<int>&candidates , int target){
    vector<vector<int>>ans;
    vector<int>temp;
    sort(candidates.begin() , candidates.end());
    backtrack(candidates , target , temp , ans , 0);
    return ans;
}
};
int main(){
    vector<int>candidates = { 3 , 8 , 1 , 1 , 2 , 4};
    int target = 8;

    solution obj;

    vector<vector<int>>combo = obj.combination(candidates , target);

    for(vector<int>anss : combo){
        cout << "[";
        for(int i = 0 ; i < anss.size() ; i++){
            cout << anss[i];
            if( i != anss.size()-1){
                cout << ",";
            }
        }
        cout << "]";
    }
    return 0;
}