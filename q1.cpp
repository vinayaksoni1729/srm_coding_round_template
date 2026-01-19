#include <iostream>
#include <unordered_map>
using namespace std;

char first_stable_character(string s){
    unordered_map<char,int> occurances(5);
    //stored all initial occurances
    for(int i=0;i<s.size();i++){
        occurances[i]++;
    }
    for(int i=0;i<5;i++){
        int counter=0;
        int j=i;
        while(s[j]==s[i]){
            j++;
            counter++;
        }
        if(counter==occurances[s[i]]){
            return s[i];
        }
    }
    return -1;
}

int main(){

    cout<<first_stable_character("abccba")<<endl;
    cout<<first_stable_character("abc")<<endl;
    cout<<first_stable_character("a")<<endl;
}