#include<iostream>
#include<vector>
using namespace std;

class solution{
public:   

void solve(vector<int>&candidates , int target , int index , vector<int>&temp , vector<vector<int>>&ans){

    if(target == 0){
        ans.push_back(temp);
        return;
    }

    if(target < candidates[index]){
        return;
    }

    for(int i = index ; i < candidates.size() ; i++){

        temp.push_back(candidates[i]);

        solve(candidates , target-candidates[i] , index , temp , ans );

        temp.pop_back();
    
    }
}

vector<vector<int>>combinationsum( vector<int>&candidates , int target){
    vector<vector<int>>ans;
    vector<int>temp;
    solve(candidates , target , 0 , temp , ans );
    return ans;
}
};                       // time complexity =  O(N^T)
                         //space complexity =  O(T) auxiliary + output space

int main(){
    vector<int>candidates = { 2 , 3 , 6 , 7};
    int target = 7;
     
    solution obj;
    vector<vector<int>>result = obj.combinationsum(candidates , target);
     
    for(vector<int>combination : result){

        cout<< "[";
        for(int i = 0 ; i < combination.size() ; i++){
            cout<< combination[i];
            if(i != combination.size() -1){
                cout<<",";
            }
        }
        cout<<"]";
    }
return 0;
}