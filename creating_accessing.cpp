#include<bits/stdc++.h>
using namespace std;

int main(){
    deque<string>fruits={"Apple","Banana","Cherry"};
    for(string frt:fruits){
        cout<<frt<<" ";
    }
    cout<<endl;
    fruits.front()="Guava";
    fruits.back()="Grape";
    for(string frts:fruits){
        cout<<frts<<" ";
    }
    cout<<endl;
    cout<<fruits.at(1);
    cout<<endl;
    fruits.push_back("Kiwi");
    fruits.push_back("Orange");    
    fruits.pop_back();    
    for(string fr:fruits){
        cout<<fr<<" ";
    }
    cout<<endl;
    cout<<fruits.size()<<endl;
    return 0;
}