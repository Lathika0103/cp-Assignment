#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a;
    vector<int>b;
    vector<int>ans;
    vector<int>even;
    for(int i=1;i<=10;i++){
        if(i%2==0)a.push_back(i);
        else b.push_back(i);
    }
    for(int i=1;i<=10;i++){
        if(i%2==0)even.push_back(i);
        ans.push_back(i);
    }
    cout<<"even:";
    for(int i=0;i<a.size();i++){
        cout<<a[i];
    }
    cout<<endl;
    cout<<"odd:";
    for(int i=0;i<b.size();i++){
        cout<<b[i];
    }
    cout<<endl;
    cout<<"even";
    for(int i=0;i<even.size();i++){
        cout<<even[i];
    }
    cout<<endl;
    cout<<"totalarr";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }
}