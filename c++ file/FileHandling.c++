#include<iostream>
#include<fstream>

using namespace std;

int  main(){
    ifstream write("input.txt");
    write<<"Hello, world!"<<endl;
  
      ofstream read("input.txt");
  if (!write.is_open()) {
    cout<<"Unable to open file";
    return 1;
    }
     write.close();
}
