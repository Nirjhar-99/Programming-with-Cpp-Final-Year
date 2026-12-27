/*
 Program Title:
 Lagrange Interpolation and Extrapolation
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()

{
	cout.precision(4);
	cout.setf(ios::fixed);
	
	int i = 0, j = 0, n,m;
	
	cout<<"\nEnter the number of value to be enterd:\n";
	cin>>n;
	
	double x[n], y[n];
	
	cout<<"\nEnter the value of x :\n";
	for(i = 0; i < n;i++)
	   cin>>x[i];
	   
	cout<<"\nEnter the value of y :\n" ;   
	for(i = 0; i < n;i++)
	   cin>>y[i];
	   
	double xn, sum = 0.0, temp;
	
	cout<<"\nEnter the value of x at which the value of y to be calculate\n";
	cin>>xn;

	if (xn >= x[0] && xn <= x[n - 1])
        cout << "\nThis is an INTERPOLATION point.\n";
    else
        cout << "\nThis is an EXTRAPOLATION point.\n";
	
	for (j = 0; j < n; j++)
	{
		temp = 1.0;
		for(i = 0; i < n; i++)
		{
			if(i != j)
			{
			temp = temp * (xn - x[i]) / (x[j] - x[i]);
			}	
		}
		  sum = sum + temp * y[j]; 
	   }   
	   
	  cout<<"\nThe value of y at x="<<xn<<" is : "<<sum<<endl;
	   
	  cout<<"\nDo you want to calculate the percentage error?\n";
	  cout<<"\nIf want then enter 1, otherwise enter 0\n";
	  cin>>m;
	  
	  if(m == 1)
	  {
	  
	  	double exact, error ;
	
	cout << "\nEnter the exact value : \n";
    cin >> exact;

   if(exact != 0)
   {
    error = fabs((exact - sum) / exact) * 100;
    cout << "\nPercentage Error = " << error << "%" << endl;
   }
    else
   {
    cout << "\nExact value is zero. Cannot calculate the percentage error.";
   }
    }
	  	return 0;
	  }


	
	
	   
