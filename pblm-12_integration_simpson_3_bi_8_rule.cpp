#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

double f(double x)
{
return 1/(1+pow(x,2));
}

int main()
{
	
 cout.precision(6);
 cout.setf(ios::fixed);
 
 int i=0,n;
 double a, b, h, sum = 0, integral;
 
 cout<<"\nEnter the lower limit of the integral\n";
 cin>>a;
 
 cout<<"\nEnter the upper limit of the integral\n";
 cin>>b;
 
 cout<<"\nEnter the number of sub interval\n";
 cin>>n;
 
 n = 3 * n;  // we make n as multiple of 3 if any one not input multiple of 3
 
 double x[n+1],  y[n+1];
 
 h = (b - a) / n;
 
 for (i = 0; i <= n; i++)
   {
   	x[i] = a + i * h;
   	y[i] = f(x[i]);
   	
   }
   
   // we want to print the table but not mandetory
 	 
 cout << "\n---------------------------------\n";
 cout << setw(10) << "x" << setw(20) << "y=f(x)" << endl;
 cout << "---------------------------------\n";

 for(i = 0; i <= n; i++)
  {
    cout << setw(10) << x[i]
         << setw(20) << y[i] << endl;
  }

 cout << "---------------------------------\n";	
 
 // calculation of the integral
 
  for (i = 1; i <= n - 1; i ++)
  {
 	
 	if(i % 3 == 0)
 		sum = sum + 2 * y[i];
    
    else 
    	sum = sum + 3* y[i];
  }
  
    integral = 3*h/8 * (y[0] + y[n] + sum);
  
    cout<<"\nThe value of the integral is :"<<integral<<endl;
  
  	double exact, error ;
	
	cout << "\nEnter the exact value : \n";
    cin >> exact;

    error = fabs((exact - integral) / exact) * 100;

    cout << "\nPercentage Error = " << error << "%" << endl;
    
  return 0;
  
}
