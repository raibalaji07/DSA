#include<iostream>
#include<vector>
using namespace std;

class TrieNode{
    public:
    char val;
    TrieNode* children[26];
    bool isTerminal;

    TrieNode(char value){
        this->val = value;
        for(int i=0; i<26; i++){
            children[i] = NULL;
        }
        this->isTerminal = false;
    }
};

//insertion
void insertword(TrieNode* root, string word){
    cout << "Recieved word: " << word << " for insertion"<< endl;
    //base case
    if(word.length() == 0){
        root->isTerminal = true;
        return;
    }

    char ch = word[0];
    int index = ch-'a';
    TrieNode* child;
    if(root->children[index] != NULL){
        //present
        child = root->children[index];
    }
    else{
        //absent
        child = new TrieNode(ch);
        root->children[index] = child;
    }

    //recursion
    insertword(child, word.substr(1));
}

bool search(TrieNode* root, string word){
    //base case
    if(word.length() == 0){
        return root->isTerminal;
    }

    char ch = word[0];
    int index = ch - 'a';
    TrieNode* child;

    if(root->children[index] != NULL){
        //child present
        child = root->children[index];
    }
    else{
        return false;
    }

    bool reckaans = search(child, word.substr(1));

    return reckaans;
}

void deleteWord(TrieNode* root, string word){
    if(word.length() == 0){
        root->isTerminal = false;
        return;
    }

    //1 case
    char ch = word[0];
    int index = ch-'a';
    TrieNode* child;

    if(root->children[index] != NULL){
        child = root->children[index];
    }
    else{
        return;
    }

    deleteWord(root, word.substr(1));
}

void storeString(TrieNode* root, vector<string> &suggestions, string &input){
    if(root->isTerminal == true){
        suggestions.push_back(input);
    }

    for(char ch='a'; ch<='z'; ch++){
        int index = ch-'a';
        TrieNode* next = root->children[index];

        if(next != NULL){
            //child exists
            input.push_back(ch);
            //baaki recursion
            storeString(next, suggestions, input);
            //Backtracking
            input.pop_back();
        }
    }
}

//Yahi Pahuchega Interview Mae
void Findprefixstring(TrieNode* root,string input, vector<string> &suggestions){
    //base case
    if(input.length() == 0){
        TrieNode* lastchar = root;
        storeString(root, suggestions, input);
        return;
    }

    char ch = input[0];
    int index = ch - 'a';
    TrieNode* child;

    if(root->children[index] != NULL){
        //child present
        child = root->children[index];
    } 
    else{
        return;
    }

    //recursive call
    Findprefixstring(child, input.substr(1), suggestions);
}

int main(){
    TrieNode* root = new TrieNode('-');
    insertword(root, "Com");
    insertword(root, "Cater");
    insertword(root, "Care");
    insertword(root, "lover");
    insertword(root, "loved");
    insertword(root, "love");
    insertword(root, "bat");

    cout<<"Insertion completed" << endl;

    if(search(root, "lover")){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }

    deleteWord(root, "lover");

    if(search(root, "lover")){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
    vector<string> suggestions;
    Findprefixstring(root,"C", suggestions);

    for(int i=0; i<suggestions.size(); i++){
        cout << "c"+suggestions[i] << endl;
    }
}