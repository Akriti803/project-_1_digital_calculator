#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int choicecalc,choice_for_basic_calc,choice_for_scientificcalc,choicebasic,power;
    float height,weight,BMI,num1,num2,num3;
    cout<<"---------------------------------"<<endl;
    cout<<"        SMART CALCULATOR"<<endl;
    cout<<"---------------------------------"<<endl;
       cout<<"1. Basic calculator"<<endl;
       cout<<"2. BMI calculator"<<endl;
      cout<<"3. Scientific calculator"<<endl;
    cout<<"enter the type of calculator you want between (1-3)"<<endl;
    cin>>choicecalc;
    while(true){
     if(choicecalc>=1 && choicecalc<=3){
        break;
     }
     cout<<"please enter a valid choice between 1-3"<<endl;
     cin>>choicecalc;
    }

      switch(choicecalc){
        case 1:
            cout<<"basic calculator"<<endl;
            break;
        case 2:
            cout<<"BMI calculator"<<endl;
            cout<<"enter the height in meters: "<<endl;
            cin>>height;
            cout<<"enter the weight in kg: "<<endl;
            cin>>weight;
            if(height<=0 || weight<=0){
                cout<<"height and weight must be positive values"<<endl;
                break;
            }
            BMI = weight / (height * height);
            cout<<"Your BMI is: "<<BMI<<endl;
            break;
        case 3:
            cout<<"scientific calculator"<<endl;
            break;
        default:
         cout<<"please enter a valid choice between 1-3"<<endl;
    }
    if(choicecalc==1){
        cout<<"enter the first number:"<<endl;
        cin>>num1;
        cout<<"enter the second number:"<<endl;
        cin>>num2;
        cout<<"-------basic calculator menu----------"<<endl;
             cout<<   "1. Addition"<<endl;
             cout<< "2. Subtraction"<<endl;
             cout<< "3. Multiplication"<<endl;
             cout<<   "4. Division"<<endl;
        switch(choice_for_basic_calc){
            case 1:
                cout<<"addition of two numbers is: "<<num1+num2<<endl;
                break;
            case 2:
                cout<<"subtraction of two numbers is: "<<num1-num2<<endl;
                break;
            case 3:
                cout<<"multiplication of two numbers is: "<<num1*num2<<endl;
                break;
            case 4:
                if(num2==0){
                    cout<<"division by zero is not allowed"<<endl;
                }
                else{
                cout<<"division of two numbers is: "<<num1/num2<<endl;
                }
                break;
            default:
                cout<<"please enter a valid choice between 1-4"<<endl;
        }
    }
    
    else if(choicecalc==3){
        cout<<"-------scientific calculator menu----------"<<endl;
       cout<<   "1. Square root"<<endl;
           cout<< "2. Power"<<endl;
         cout<< "3. Logarithm"<<endl;
         cout<<   "4. Sine"<<endl;
        cout<<"enter the choice for scientific calculator between (1-4)"<<endl;
        cin>>choice_for_scientificcalc;
        cout<<"enter the number:"<<endl;
        cin>>num3;
        switch(choice_for_scientificcalc){
            case 1:
                cout<<"square root of first number is: "<<sqrt(num3)<<endl;
                break;
            case 2:
                cout<<"enter the power to which you want to raise the first number:"<<endl;
                cin>>power;
                cout<<"power of first number is: "<<std::pow(num3, power)<<endl;
                break;
            case 3:
                cout<<"logarithm of first number is: "<<std::log(num3)<<endl;
                break;
            case 4:
                cout<<"kindly enter the number in radians to find the sine of the number:"<<endl;
                cin>>num3;
                cout<<"sine of first number is: "<<std::sin(num3)<<endl;
                break;
            default:
                cout<<"please enter a valid choice between 1-4"<<endl;
        }
    }
    return 0;
  }
 
