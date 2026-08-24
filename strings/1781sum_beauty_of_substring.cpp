#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<climits>
using namespace std;

class solution{
    public:

    int beautyofstring(string s){
        
        int ans = 0;
        int n = s.size() - 1;

        for(int i=0 ; i <= n ; i++){
            vector<int>freq(26 , 0);

            for(int j=i; j<=n ; j++){
                freq[s[j] - 'a']++;
                int mx = 0;
                int mn = INT_MAX;

                for(int k = 0 ; k < 26 ; k++){
                    if(freq[k] > 0){
                        mx = max(mx , freq[k]);
                        mn = min(mn , freq[k]);
                    }
                }
                ans += (mx - mn);
            }
        }
        return ans;


    }
};

int main(){

    string s;
    solution obj;
    
    cout << "enter the string name:";
    cin >> s;
    int result = obj.beautyofstring(s);

    cout << "beauty of string:" << result;
    return 0;
}