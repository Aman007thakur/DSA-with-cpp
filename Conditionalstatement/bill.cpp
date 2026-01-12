#include<iostream>
using namespace std;
int main (){
    int unit;
    int elecbill = 0;
    cin >> unit;
    if (unit <= 100){
        elecbill = unit*2;
    }
    else if (unit <=200){
        elecbill = (100*2 )+ (unit-100)*3;
    }
    else if (unit <= 300){
        elecbill = (100*2)+(100*3)+(unit-200)*5;
    }
    else {
        elecbill = (100*2)+(100*3)+(100*5)+(unit-300)*7;
    }
    cout << "Total bill -"<< elecbill <<endl;
    
}