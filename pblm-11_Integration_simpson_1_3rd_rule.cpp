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
 
 int i=0,n,m;
 double a, b, h, sum = 0, integral;
 
 cout<<"\nEnter the lower limit of the integral\n";
 cin>>a;
 
 cout<<"\nEnter the upper limit of the integral\n";
 cin>>b;
 
 cout<<"\nEnter the number of sub interval\n";
 cin>>n;
 
 double x[n+1],  y[n+1];
 
 h = (b - a) / n;
 
 for (i = 0; i <= n; i++)
   {
   	x[i] = a + i * h;
   	y[i] = f(x[i]);
   	
   }
   
   // we want to print the table but not mandetory
 	 
  cout<<"\n-----------------------\n";
    cout<<"|x"<<setw(10)<<"|"<<setw(10)<<"y=f(x)"<<"|";
    cout<<"\n-----------------------\n";
    
       for(i=0;i<n+1;i++){
       	x[i]=a+i*h;
       	y[i]=f(x[i]);
       	cout<<"|"<<x[i]<<setw(5)<<"|"<<setw(10)<<y[i]<<"|";
       	cout<<"\n";
	   }
	 cout<<"-----------------------\n";  
 
 // calculation of the integral
 
 for (i = 1; i <= n - 1; i = i + 2)
 {
 	sum = sum + 4 * y[i]; 
 }
 
 for (i = 2; i  <= n-2; i = i + 2)
  {
  	sum = sum + 2 * y[i];
  }
  
  integral = h/3 * (y[0] + y[n] + sum);
  
  cout<<"\nThe value of the integral is :"<<integral<<endl;
  
      cout<<"\nDo you want to calculate the percentage error?\n";
	  cout<<"\nIf want then enter 1, otherwise enter 0\n";
	  cin>>m;
	  
	  if(m == 1)
	  {
	  
	  	double exact, error ;
	
	cout << "\nEnter the exact value : \n";
    cin >> exact;

    error = fabs(((exact - integral))/ exact) * 100;

    cout << "\nPercentage Error = " << error << "%" << endl;
    }
	  	return 0;
	  }
