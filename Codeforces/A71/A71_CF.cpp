#include <iostream>
#include <string>
#include <print>

using namespace std;

int main(){
    int n;
    cin >> n;

    for(int i = 0;i < n;i++){
        string word;
        cin >> word;

        if(word.length() > 10){
            print("{}{}{}\n",word.front(),to_string(word.length() - 2),word.back());
        }
        else{
            print("{}\n",word);
        }
    }
}