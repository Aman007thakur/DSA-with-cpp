#include<iostream>
using namespace std;
int main (){
    int serviceyear,salary;
    cin>>salary>>serviceyear;
    int bonus=0;
    if(serviceyear<1){
        bonus =0;
    }
    else if (serviceyear>=1 && serviceyear<=3){
        bonus= salary*12*5/100;
    }
    else if (serviceyear>=4 && serviceyear<=6){
        bonus =salary*12*10/100;
    }
    else {
        bonus =salary*12*15/100;
    }
    int annualsalary =salary*12+bonus;
    cout << "Bonus Amount :"<<bonus<<endl;
    cout << "annual Salary after Bonus :"<<annualsalary<<endl;
    
return 0;    
}