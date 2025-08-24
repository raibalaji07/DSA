#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    //creation
    unordered_map<string, int> mapss;

    //insertion
    pair<string,int> p = make_pair("love", 25);
    pair<string,int> q("Balaji", 20);
    pair<string,int> r;
    r.first = "Ansh";
    r.second = 24;

    mapss.insert(p);
    mapss.insert(q);
    mapss.insert(r);
    mapss["babbar"] = 50;

    cout<<"Size of map: "<<mapss.size()<<endl;

    //Access
    cout<<"Mapping of Balaji: "<<mapss.at("Balaji")<<endl;
    cout<< mapss["love"] << endl;

    //Search
    cout<< mapss.count("love") << endl; //Output :- 1->Agar present hai toh & 0->Agar nhi hai toh

    if(mapss.find("balaji") != mapss.end()){
        cout << "Found" <<endl;
    } 
    else{
        cout<<"Not found"<<endl;
    }

    string str = "LoveBabbar";

    map<char, int> mapping;

    for(int i=0; i<str.length(); i++){
        char ch = str[i];
        mapping[ch]++;
    }

    for(auto i: mapping){
        cout<< i.first << " -> " << i.second << endl;
    }
}