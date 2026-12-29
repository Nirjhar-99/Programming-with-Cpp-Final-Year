#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

 double df(double x, double y)
  {
  	return 1-y;
  }

int main()

{
	
	cout.precision(6);
	cout.setf(ios::fixed);
	
	int i, n, m;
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
	
	double x[n+1], y[n+1], k1, k2, k3, k4;
	 
	 x[0] = x0;
	 y[0] = y0;
	 
	 for( i =0; i < n; i++)
	 {
	 	k1 = h*df(x[i] , y[i]);
	 	k2 = h*df((x[i] + h/2.0) , (y[i] + k1/2));
	 	k3 = h*df((x[i] + h/2.0) , (y[i] + k2/2));
	 	k4 = h*df((x[i] + h) , (y[i] + k3));
	 	
	 	y[i+1] = y[i] + (1/6.0) * (k1 + 2 * k2 + 2 * k3 + k4);
	 	x[i+1] = x[i] +h;
	 }
	 
	 for ( i = 0; i <= n; i++)
	  {
	  	cout<<"y("<<x[i]<<")=" << y[i] << endl;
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
