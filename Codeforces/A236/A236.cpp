#include <iostream>
#include <string>
#include <set>
#include <print>
using namespace std;

int main(){
    string n;
    cin >> n;

    set<char> s (n.begin(), n.end());

    if(s.size() % 2 == 0){
        print("CHAT WITH HER!");
    } else {
        print("IGNORE HIM!");
    }
}