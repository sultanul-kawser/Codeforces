#include <bits/stdc++.h>
using namespace std;
vector<string> operations = {"Arithmatic", "Trigonomatric", "Logarithmic"};
vector<string> arith_operations = {"Addition", "Subtraction", "Multiplication", "Division"};
vector<string> tri_operations = {"calculate sine(sin)", "calculate cosine(cos)", "calculate tangent(tan)", "calculate cosecant(cosec)", "calculate secant(sec)", "calculate cotangent(cot)"};
vector<string> log_operations = {"log of 2", "log of 10", "log of e", "log a of b"};
vector<double> take_input_arithmatic(){
    cout << "Enter the amount of number:\n";
    int amount; cin >> amount;
    vector<double> arr;
    cout << "Enter the numbers :\n";
    for(int i = 0; i < amount; i++){
       double a; cin >> a;
       arr.push_back(a);
    }
    return arr;
}
void Addition(){
    cout << "<<<Addition>>>\n";
    vector<double> arr = take_input_arithmatic();
    double sum = 0;
    for(auto val : arr) sum+= val;
    cout << "Addition of your numbers is : "; cout << sum;
}
void Subtraction(){
    cout << "<<<Subtraction>>>\n";
    vector<double> arr = take_input_arithmatic();
    double dif = arr[0];
    for(int i = 1; i < arr.size(); i++) dif -= arr[i];
    cout << "Subtraction of your numbers is : "; cout << dif;
}
void Multiplication(){
    cout << "<<<Multiplication>>>\n";
    vector<double> arr = take_input_arithmatic();
    long double multi = 1;
    for(auto val : arr) multi *= val;
    cout << "Multiplication of your numbers is : "; cout << multi;
}
void Division(){
    cout << "<<<Division>>>\n";
    vector<double> arr = take_input_arithmatic();
    long double div = arr[0];
    for(int i = 1; i < arr.size(); i++) div /= arr[i];
    cout << "Division of your numbers is : "; cout << div;
}
void Arithmatic(){
    cout << "<<<Arithmatic>>>\n";
    cout << "What do you want to do :\n";
    for(int i = 0; i < arith_operations.size(); i++) cout << i + 1 << ". " << arith_operations[i] << "\n";
    cout <<"Enter -> (1, 2, 3, 4)\n";
    int op; cin >> op;
    if(op == 1) Addition();
    else if(op == 2) Subtraction();
    else if(op == 3) Multiplication();
    else if(op == 4) Division();
    else{
        cout << "Your entered option is not in our programe!!\nChoose again:\n";
        Arithmatic();
    }
}
double take_input_tri(){
    cout << "<<<Input>>>\n";
    cout << "Enter degree : \n";
    double a; cin >> a;
    return a * (3.14156 / 180);
}
void sine(){
    cout << "<<<Calculate Sine>>>\n";
    double radian = take_input_tri();
    cout << "Sine of your degree is " << sin(radian); 
}
void cosine(){
    cout << "<<<Calculate Cosine>>>\n";
    double radian = take_input_tri();
    cout << "Cosine of your degree is " << cos(radian); 
}
void tangent(){
    cout << "<<<Calculate Tangent>>>\n";
    double radian = take_input_tri();
    cout << "Tangent of your degree is " << tan(radian); 
}
void cosec(){
    cout << "<<<Calculate Cosec>>>\n";
    double radian = take_input_tri();
    cout << "Cosecant of your degree is " << (1 / sin(radian)); 
}
void secant(){
    cout << "<<<Calculate Secant>>>\n";
    double radian = take_input_tri();
    cout << "Secant of your degree is " << (1 / cos(radian)); 
}
void cotangent(){
    cout << "<<<Calculate Cotangent>>>\n";
    double radian = take_input_tri();
    cout << "Cotangent of your degree is " << (1 / tan(radian)); 
}
void Trigonomatric(){
    cout << "<<<Trigonomatric>>>\n";
    cout << "What do you want to do :\n";
    for(int i =  0; i < tri_operations.size(); i++) cout << i + 1 << ". " << tri_operations[i] << '\n';
    cout << "Enter -> (1, 2, 3, 4, 5, 6)\n";
    int op; cin >> op;
    if(op == 1) sine();
    else if(op == 2) cosine();
    else if(op == 3) tangent();
    else if(op == 4) cosec();
    else if(op == 5) secant();
    else if(op == 6) cotangent();
    else{
        cout << "Your entered option is not in the programe!!\nChoose again : \n";
        Trigonomatric();
    }
}
void log_of_2(){
    cout << "<<<Log of 2>>>\n";
    cout << "Enter your number :\n";
    double a; cin >> a;
    cout << "Log of 2 is " << log2(a);
}
void log_of_10(){
    cout << "<<<Log of 10>>>\n";
    cout << "Enter your number :\n";
    double a; cin >> a;
    cout << "Log of 10 is " << log10(a);
}
void log_of_e(){
    cout << "<<<Log of e>>>\n";
    cout << "Enter your number :\n";
    double a; cin >> a;
    cout << "Log of e is " << log(a);    
}
void log_a_of_b(){
    cout << "<<<Log a of b>>>\n";
    cout << "Enter base and number :\n";
    double base, a; cin >> base >> a;
    cout << "Log a of b is " << log(base) / log(a);
}
void Logarithmic(){
    cout << "<<<Logarithmic>>>\n";
    cout << "What do you want to do :\n";
    for(int i = 0; i < log_operations.size(); i++) cout << i + 1 << ". " << log_operations[i] << "\n";
    cout << "Enter -> (1, 2, 3, 4)\n";
    int op; cin >> op;
    if(op == 1) log_of_2();
    else if(op == 2) log_of_10();
    else if(op == 3) log_of_e();
    else if(op == 4) log_a_of_b();
    else{
        cout << "Your entered option is not in the programe!!\nChoose again:\n";
        Logarithmic();
    }
}
void cal(){
	cout << "What kind of operations do you want to do : \n";
	for(int i = 0; i < operations.size(); i++)cout << i + 1 << ". " << operations[i] << "\n";
	cout << "Enter -> (1, 2, 3)\n";
	int op; cin >> op;
	if(op == 1) Arithmatic();
    else if(op == 2) Trigonomatric();
    else if(op == 3) Logarithmic();
    else{
        cout <<"Your entered option is not in the programe!!\nChoose again:\n";
        cal();
    }
}
int main() {
	cout << "\n******Calculator******\n";
	cal();
    return 0;
}