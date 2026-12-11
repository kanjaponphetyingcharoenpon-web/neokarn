#include<iostream>
#include<string>
using namespace std;

int main(){
    cout << "Create a password: ";
    char pass[9];
    int i =0;
    int count=0;
    
    while (i<9) {
        cin >> pass[i];
        i++;
    }
    i=0;
    while(i<7) {
      if (pass[i]==pass[i+1]&&pass[i+1]==pass[i+2]) {
            if(pass[i]=='7') {
                if((i==0||pass[i-1]!='7')&&(i==6||pass[i+3]!='7')) {
                    count++;
                }
            }
        } 
        i++;
    }
     
    if(count>=1) {
      cout << "Good password.";  
    }
    else {
      cout << "Bad password.";  
    }
    
    
  return 0;
}
