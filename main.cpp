#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>
#include <vector>

using namespace std;


string chackthestring(string s1){

string s2="";

for (short i=0;i<s1.length();i++){
      if(!ispunct(s1[i]))
        s2+=s1[i];

}
return s2;
}

int main(){
string s1="Welcome, to. iraq!, iraq; is butifal;";

cout << "original String: \n" << s1 << endl;
cout << "\nString after Remove Punct\n" << chackthestring(s1);
system("pause>0");

}
