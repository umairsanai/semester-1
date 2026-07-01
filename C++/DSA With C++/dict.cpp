#include <iostream>
#include <vector>
using namespace std;

bool wordBreak(string s, vector<string>& wordDict) {
    wordDict.push_back("apple");
    wordDict.push_back("pen");
    int dictWords = wordDict.size();
    cout << dictWords;
}

int main() {
    
    vector <string> v = {"umair"};
    wordBreak("i", v);
    return 0;
}