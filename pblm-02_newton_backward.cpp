/*
 Program Title:
 Interpolation using Newton’s Backward Difference Formula
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()

{
	cout.precision(4);
	cout.setf(ios::fixed);
	
	int i = 0, j = 0, n, m;
	
	cout<<"\nEnter the number of value to be enterd:\n";
	cin>>n;
	
	double x[n], y[n][n];
	
	cout<<"\nEnter the value of x :\n";
	for(i = 0; i < n;i++)
	   cin>>x[i];
	   
	cout<<"\nEnter the value of y :\n" ;   
	for(i = 0; i < n;i++)
	   cin>>y[i][0];
	   
	for (j = 1; j < n; j++)
	{
		for (i = j; i < n; i++)
		{
			y[i][j] = y[i][j-1] - y[i-1][j-1];
		}
	}
	
	cout<<"\nThe backward difference table is as follows:\n\n";
	cout<<"x"<<setw(10)<<"y"<<setw(10);
	
	 for(i = 1; i < n; i++)
	  cout<<"d"<<i<<"y"<<setw(10);
	cout<<"\n-----------------------------------------------------------\n";
	
	for (i = 0; i < n; i++)
	{
		cout<<x[i]<<setw(10);
		
		for (j = 0; j <= i; j++)
		{
			cout<<y[i][j];
			cout<<setw(10);
		}
		cout<<"\n";
	}
	
	double h, xn, p, sum, temp = 1.0;
	 
	 cout<<"\nEnter the value of x at which the value of y to be calculate\n";
	 cin>>xn;
	 
	 h = x[1] - x[0];
	 p = (xn - x[n-1]) / h;
	 
	 sum = y[n-1][0];
	 
	 for (j = 1; j < n; j++)
	  {
	  	temp = temp * (p+j-1) / j;
	  	sum = sum + temp * y[n-1][j];
	  }
	  
	  cout<<"\nThe value of y at x = "<<xn<<" is : "<<sum<<endl;
	  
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
