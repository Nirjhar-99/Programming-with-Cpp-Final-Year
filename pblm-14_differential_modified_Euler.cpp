#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

double df(double x, double y)
{
	return 1- y;
}

int main()
{
	cout.precision(6);
	cout.setf(ios::fixed);
	
	int i = 0, n, m;
	double x0, y0, h, xn;
	
	cout<<"\nEnter the initial value of x :\n";
	cin>>x0;
	
	cout<<"\nEnter the initial value of y :\n";
	cin>>y0;
	
	cout<<"\nEnter the value of x up to you want to find the value of y :\n";
	cin>>xn;
	
	cout<<"\nEnter the range of the interval :\n";
	cin>>h;
	
		n = round((xn-x0) / h);
	
	double x[n+1],  y[n+1], y1[n+1];
	 
	 x[0] = x0;
	 y[0] = y0;
	 y1[0] = y0;
	 
	 for (i = 0; i < n ; i++)
	  
	  {
	  	y1[i+1] = y[i] + h * df(x[i] , y[i]);
	  	x[i+1] = x[i] + h;
	  	y[i+1] = y[i] + h/2.0 *(df(x[i] , y[i])+df(x[i+1] , y1[i+1]));
	  }
	  
	  for ( i = 0; i <= n; i++)
	  {
	  	cout<<"\ny("<<x[i]<<")=" << y[i] << endl;
	  }
	  
	  
	  
	  cout << "\nDo you want to calculate Percentage Error?\n";
      cout << "Enter 1 for Yes, 0 for No : ";
      cin >> m;

      if(m == 1)
   {
    double exact, error;
    double x_error;

    cout << "\nEnter the value of x where you want to calculate error: ";
    cin >> x_error;

    i = round((x_error - x0) / h);

    cout << "Enter exact value for y(" << x_error << ") : ";
    cin >> exact;

    error = fabs((exact - y[i]) / exact) * 100.0;

    cout << "\nPercentage Error = " << error << " %" << endl;
  }
	  	return 0;
	  }
	
