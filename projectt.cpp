#include<bits/stdc++.h>
using namespace std;

class Table{
public:
    unordered_map<string,int>m;
    
    void insertion(string key,int value){
        if(m.insert({key,value}).second)
            cout<<"The pair is inserted"<<endl;
        else
            cout<<"Key already exists"<<endl;
    }
  
    // to find key value
    void search(string key){
        auto it=m.find(key);
        if(it!=m.end()){
            cout<<"FOUND "<<it->first<<" "<<it->second<<endl;
        }
        else cout<<"NOT FOUND"<<endl;
    }
    
    void selectall(){
        if(m.empty()){
         cout<<"Value must be inserted first"<<endl;
         return;
        }
        for(auto x:m){
            cout<<x.first<<" "<<x.second<<endl;
        }
    }
    
    void help(){
        cout<<"Commands: insert, search, selectall, help, exit"<<endl;
    }
};

int main(){
    Table table;
    string command,key;
    int value;

    table.help();
    while(cin>>command){
        if(command=="insert"){
            cin>>key>>value;
            if(cin.fail()){
                cout<<"Value must be a number"<<endl;
                cin.clear();
                cin.ignore(1000,'\n');
            }
            else table.insertion(key,value);
        }
        else if(command=="search"){
            cin>>key;
            table.search(key);
        }
        else if(command=="selectall") table.selectall();
        else if(command=="help") table.help();
        else if(command=="exit") break;
        else cout<<"Unknown command. Type 'help' for a list"<<endl;
    }
    return 0;
}