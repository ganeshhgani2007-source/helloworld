#include<iostream>
#include<vector>
#include<string>
using namespace std;
class solution{
    public:

    void backtrack(string current , vector<string>&ans , int n , int open , int close ){
        if(current.length() == 2*n){
            ans.push_back(current);
            return;
        }

        if(open < n){
            backtrack(current + "(" , ans ,n , open+1, close );
        }
        if(open > close){
            backtrack(current + ")" , ans , n , open , close+1);
        }
    }

    vector<string> generateparenthesis(int n){
       vector<string>ans;
       string current;
       backtrack("" , ans , n , 0 , 0);
       return ans;
    }
};
int main(){
    int n;
    cout<<"enter the number of parenthesis:";
    cin >> n;

    solution obj;
    vector<string>ans = obj.generateparenthesis(n);
    
    for(string s : ans){
        cout << s << endl;
    }
    return 0;
}
