#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    cout.precision(6);
    cout.setf(ios::fixed);

    int n,e,i,j,m,k,l;
    cout << "\nEnter the number of values to be entered: ";
    cin >> n;

    double x[n], y[n][n];
    // Input x values
    cout << "\nEnter the value of x:\n";
    for ( i = 0; i < n; i++)
    {
        cin >> x[i];
    }
    // Input y values
    cout << "\nEnter the value of y:\n";
    for ( i = 0; i < n; i++)
    {
        cin >> y[i][0];
    }
    // Calculate divided differences
    for ( j = 1; j < n; j++)
    {
        for (int i = 0; i < n - j; i++)
        {
            y[i][j] = (y[i + 1][j - 1] - y[i][j - 1])
                    / (x[i + j] - x[i]);
        }
    }

    // Display divided difference table
    cout << "\n";
    cout << setw(10) << "x" << setw(15) << "y";

    for ( i = 1; i < n; i++)
    {
        cout << setw(15) << "d" << i << "y";
    }

    cout << "\n";
    cout << "------------------------------------------------------------\n";

    for (i = 0; i < n; i++)
    {
        cout << setw(10) << x[i];

        for ( j = 0; j < n - i; j++)
        {
            cout << setw(15) << y[i][j];
        }
        cout << "\n";
    }
    double xn,temp;

    cout << "\nEnter the value of x at which y is to be calculated: ";
    cin >> xn;

    double first_derivative,second_derivative,third_derivative;
    // Calculate function value
       sum = y[0][0];
	    temp=1;
	
    for (j = 1; j < n; j++)
    {
        temp = temp* (xn - x[j - 1]);
        sum = sum + temp * y[0][j];
    
    // Calculate first derivative

   if(n >= 2)
    first_derivative = y[0][1];
   else
    first_derivative = 0.0;		

for(k = 2; k < n; k++){

    double product_sum = 0.0;

    for(j = 0; j < k; j++){

        temp = 1.0;

        for(i = 0; i < k; i++){
            if(i != j){
                temp *= (xn - x[i]);
            }
        }

        product_sum = product_sum + temp;
    }

    first_derivative = first_derivative + y[0][k] * product_sum;
}
    // Calculate second derivative

   if(n >= 3)
    second_derivative = 2 * y[0][2];
else
    second_derivative = 0.0;
		
for(k = 3; k < n; k++){

    double product_sum = 0.0;

    for(j = 0; j < k; j++){

        for(m = 0; m < k; m++){

            if(m != j){

                temp = 1.0;

                for(i = 0; i < k; i++){

                    if(i != j && i != m){
                        temp = temp * (xn - x[i]);
                    }
                }

                product_sum =  product_sum + temp;
            }
        }
    }

    second_derivative = second_derivative + y[0][k] * product_sum;
}
    // Calculate third derivative

  if(n >= 4)
    third_derivative = 6 * y[0][3];
else
    third_derivative = 0.0;
		
for(k = 4; k < n; k++){

    double product_sum = 0.0;

    for(j = 0; j < k; j++){

        for(m = 0; m < k; m++){

            if(m != j){

                for(l = 0; l < k; l++){

                    if(l != j && l != m){

                        temp = 1.0;

                        for(i = 0; i < k; i++){

                            if(i != j && i != m && i != l){
                                temp = temp* (xn - x[i]);
                            }
                        }

                        product_sum =  product_sum + temp;
                    }
                }
            }
        }
    }

    third_derivative = third_derivative + y[0][k] * product_sum;
}
    // Display result
    cout << "\nThe value of y at x = " << xn
         << " is " << sum << endl;

    cout << "First derivative at x = " << xn
         << ": " << first_derivative << endl;

    cout << "Second derivative at x = " << xn
         << ": " << second_derivative << endl;

    cout << "Third derivative at x = " << xn
         << ": " << third_derivative << endl;
         
      cout<<"\nDo you want to calculate the percentage error?\n";
	  cout<<"\nIf want then enter 1, otherwise enter 0\n";
	  cin>>e;
	  
	  if(e == 1)
	  {
	  
	double exact_fun_value, exact_1st_diff, exact_2nd_diff, exact_3rd_diff, error_fun_value,error_1st_diff, error_2nd_diff, error_3rd_diff;
	
	cout << "\nEnter the exact value of functional value : \n";
    cin >> exact_fun_value;
    error_fun_value = fabs((exact_fun_value - sum) /exact_fun_value) * 100;
    cout << "\nPercentage Error of functional avlue= " << error_fun_value << "%" << endl;
    
    cout << "\nEnter the exact value of first derivabtive : \n";
    cin >> exact_1st_diff;
    error_1st_diff = fabs((exact_1st_diff - sum) / exact_1st_diff) * 100;
    cout << "\nPercentage Error of 1st derivative= " <<  error_1st_diff << "%" << endl;
    
    cout << "\nEnter the exact value of second derivabtive : \n";
    cin >> exact_2nd_diff;
    error_2nd_diff = fabs((exact_2nd_diff - sum) / exact_2nd_diff) * 100;
    cout << "\nPercentage Error of 2nd derivative= " <<  error_2nd_diff << "%" << endl;
    
    cout << "\nEnter the exact value of third derivabtive : \n";
    cin >> exact_3rd_diff;
    error_3rd_diff = fabs((exact_3rd_diff - sum) / exact_3rd_diff) * 100;
    cout << "\nPercentage Error of 2nd derivative= " <<  error_3rd_diff << "%" << endl;
    }    
    return 0;
}
