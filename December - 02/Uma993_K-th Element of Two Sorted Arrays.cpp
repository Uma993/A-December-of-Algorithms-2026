#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    int kthElement(vector<int> a,vector<int> b, int k){
        vector<int> merged;
        for(int i=0;i<a.size();i++){
            merged.push_back(a[i]);
        }
        for(int i=0;i<b.size();i++){
            merged.push_back(b[i]);
        }

        sort(merged.begin(),merged.end());
        return merged[k-1];
    }
};

int main(){
    int n,m,k;
    cin>>n;
    cin>>m;
    cin>>k;
    vector<int> a;
    vector<int> b;

    while(n>0){
        int x;
        cin>>x;
        a.push_back(x);
        n--;
    }

    while(m>0){
        int y;
        cin>>y;
        b.push_back(y);
        m--;
    }
    Solution s;
    int ans = s.kthElement(a,b,k);

    cout<<ans<<endl;

    return 0;
}