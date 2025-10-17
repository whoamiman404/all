// search google  for iostream library to C++
#include<iostream>
// global function to c++ 
// How to declear a variable 
/*syntax
-[data type]  [variable_Name] == [Value]
    Variables Naming Rules & Best Practices

    - Naming Rules
    --- Must Be Unique
    --- Case Sensitive
    --- Cannot Start With Numbers
    --- Nums Or Letters Or Underscore
    --- No White Space Or Special Characters
    --- Reserved Keywords "Class, Public"

    - Best Practices
    --- Related Names
    --- Writing Style

    We can use Global and Local Variables 
    What Happins in Vages Stay in Vages 
    -Constant Variable
*/  
using namespace std; // for skipe write std::cout 


int second(){
    cout << "comming from second function \n";
    return 0 ;

}

int main () {
    int Price=100;
    cout << "Price Is "<< Price ;
    cout << "\nPrice After Adding 15 = " << Price + 15 ;
    cout << "\nPrice After Adding 15 = " << Price + 50 ;
    cout << "\nIam Learning Programming\nWith\nElzero\nWeb\nSchool\n<3\n";
    cout << "|=======================|\n|== Mano Web  ==|\n|==        C++        ==|\n|=======================|" ;
    cout << "\n===============\n";
    cout << "\n"<<Price ;
    Price = 500;
    cout << "\n"<<Price;
    cout << "\n===============\n";
    int e, f =50 ,g;
    cout << f;
    cout << "\n===============\n";
    int a,j,l;
    a = j = l = 10;
    cout << a+j+l ;
    cout << "\n===============\n";
    cout << "Coming from frist Function \n";
    second ();
    cout << "\n===============\n";
    const int a7=90;
    return 0;
}