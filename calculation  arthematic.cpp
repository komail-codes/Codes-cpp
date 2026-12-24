   #include<iostream>
 using namespace std; 
 int main ()
 {
    double a , b ; 
    int choice;

    cout <<" Enter your number  : " ; 
    cin >> a ; 
    cout <<" Enter your number  : "; 
    cin >> b ; 
    cout << "\n "; 

    cout << " Calculation option : " << endl; 
    cout << " 1. Additionn       : "<< endl; 
    cout << " 2. Substraction    : " <<endl; 
    cout << " 3. Multiplacation  :" << endl; 
    cout << " 4. Division        : " << endl; 
    cout << " Enter your choice  : "<< endl; 
    cin >> choice ; 

    if (choice == 1 ){
        cout << " Your Answer is : " << a + b ; 
    }else if (choice == 2 ){
        cout << " Your Answer is : "<<  a - b ; 
    }else if (choice == 3 ){
        cout << " Your Answer is :" << a * b ; 
    }else if (choice == 4 ){
        cout << " Your Answer is : " << a / b ; 
    }else {
        cout << " Choose option correctly ! "<< endl ; 
    }

    return 0 ; 

}