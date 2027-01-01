#include <iostream>
#include <string>

using namespace std;

int main(){
    int n;
    cin >> n;

    for(int i = 0;i < n;i++){
        string word;
        cin >> word;

        if(word.length() > 10){
            int count = 0;
            for(int j = 1;j < word.length() - 1;j++){
                count++;
            };
            cout << word[0] << to_string(count) << word[word.length() - 1] << endl;

        }
        else{
            cout << word << endl;
        }
    }
}