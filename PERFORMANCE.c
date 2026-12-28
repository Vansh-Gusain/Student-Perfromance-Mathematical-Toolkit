#include <stdio.h>
#include <math.h>

void studentResultCalculator()
{
	int m1,m2,m3,m4;
	int total;
	float average , percentage;
	char grade;
	printf("\nEnter your marks out of 100.\n");
	printf("\nEnter marks of Subject 1:");
	scanf("%d",&m1);
	while(m1<0 || m1>100){
	     printf("Invalid choice! please enter a valid number. ");
		 scanf("%d",&m1);	
	}
	printf("\nEnter marks of Subject 2:");
	scanf("%d",&m2);
	while(m2<0 || m2>100){
	     printf("Invalid choice! please enter a valid number. ");
		 scanf("%d",&m2);	
	}
	printf("\nEnter marks of Subject 3:");
	scanf("%d",&m3);
	while(m3<0 || m3>100){
	     printf("Invalid choice! please enter a valid number. ");
		 scanf("%d",&m3);	
	}
	printf("\nEnter marks of Subject 4:");
	scanf("%d",&m4);
	while(m4<0 || m4>100){
	     printf("Invalid choice! please enter a valid number. ");
		 scanf("%d",&m4);	
	}
	 
	 total=m1+m2+m3+m4;
	 
	 average=total/4.0;
	 percentage=(total/400.0)*100;
	 
	 if(percentage >= 90)
	       grade = 'O';
	 
	 else if(percentage >=80)
	       grade = 'A';
	 else if(percentage >=70)
	       grade = 'B';
	 else if(percentage >=60)
	       grade = 'C';
	 else if(percentage >=50)
	       grade = 'D';
	 else
	       grade = 'F';
	       
	       printf("\n==========STUDENT RESULT CALCULATOR==========\n");
	       
	       printf("\nSubject 1 Marks : %d ",m1);
           printf("\nSubject 2 Marks : %d ",m2);
		   printf("\nSubject 3 Marks : %d ",m3);
		   printf("\nSubject 4 Marks : %d ",m4);
			
			printf("\n\nTotal Marks : %d/400",total);
			printf("\nAverage Marks : %.2f",average);
			printf("\nPercentage : %.2f%%",percentage);
				
		    printf("\n\nFinal Grade : %c",grade);
		     printf("\n");
		     if(percentage>=40)
		           printf("PASS");
		     else
		           printf("=====FAIL=====");
		           
		           
		printf("\n=================================\n");
		
}
void bestTwoScores()
{
    int t1, t2, t3;
    int best1, best2;
    int lowest;
    float average;
    printf("\nEnter your marks out of 25.\n");
    printf("\nEnter Test 1 Marks: ");
    scanf("%d", &t1);

    while(t1 < 0 || t1 > 25)
    {
        printf("Invalid! Enter marks between 0 and 25: ");
        scanf("%d", &t1);
    }

    printf("Enter Test 2 Marks: ");
    scanf("%d", &t2);

    while(t2 < 0 || t2 > 25)
    {
        printf("Invalid! Enter marks between 0 and 25: ");
        scanf("%d", &t2);
    }

    printf("Enter Test 3 Marks: ");
    scanf("%d", &t3);

    while(t3 < 0 || t3 > 25)
    {
        printf("Invalid! Enter marks between 0 and 25: ");
        scanf("%d", &t3);
    }

    if(t1 <= t2 && t1 <= t3)
    {
        lowest = t1;
        best1 = t2;
        best2 = t3;
    }
    else if(t2 <= t1 && t2 <= t3)
    {
        lowest = t2;
        best1 = t1;
        best2 = t3;
    }
    else
    {
        lowest = t3;
        best1 = t1;
        best2 = t2;
    }

    average = (best1 + best2) / 2.0;

    printf("\n========== TEST PERFORMANCE ==========\n");

    printf("\nTest 1: %d", t1);
    printf("\nTest 2: %d", t2);
    printf("\nTest 3: %d", t3);

    printf("\n\nLowest Score Excluded: %d", lowest);

    printf("\nBest Score 1: %d", best1);
    printf("\nBest Score 2: %d", best2);

    printf("\nAverage of Best Two Scores: %.2f", average);

    printf("\n======================================\n");
}
void basicCalculator()
{
    float num1, num2, result;
    int choice;

    printf("\n========== BASIC CALCULATOR ==========\n");

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Return to Main Menu");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 5)
    {
        printf("\nReturning to Main Menu...\n");
        return;
    }

    if(choice < 1 || choice > 5)
    {
        printf("\nInvalid calculator choice!\n");
        return;
    }

    printf("\nEnter First Number: ");
    scanf("%f", &num1);

    printf("Enter Second Number: ");
    scanf("%f", &num2);

    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("\nOperation: Addition");
            printf("\nResult: %.2f", result);
            break;

        case 2:
            result = num1 - num2;
            printf("\nOperation: Subtraction");
            printf("\nResult: %.2f", result);
            break;

        case 3:
            result = num1 * num2;
            printf("\nOperation: Multiplication");
            printf("\nResult: %.2f", result);
            break;

        case 4:
            if(num2 == 0)
            {
                printf("\nError: Division by zero is not allowed!");
            }
            else
            {
                result = num1 / num2;
                printf("\nOperation: Division");
                printf("\nResult: %.2f", result);
            }
            break;
    }

    printf("\n======================================\n");
}
	void numberAnalysis()
{
    int choice, num;
    int i, isPrime;
    int original, temp, digit;
    int reverse, sum;
    int armstrongSum;

    do
    {
        printf("\n========== NUMBER ANALYSIS ==========\n");

        printf("\n1. Even or Odd");
        printf("\n2. Prime or Composite");
        printf("\n3. Palindrome Check");
        printf("\n4. Sum of Digits");
        printf("\n5. Armstrong Check");
        printf("\n6. Return to Main Menu");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        if(choice == 6)
        {
            printf("\nReturning to Main Menu...\n");
            break;
        }

        if(choice < 1 || choice > 6)
        {
            printf("\nInvalid choice!\n");
            continue;
        }

        printf("\nEnter a non-negative integer: ");
        scanf("%d", &num);

        while(num < 0)
        {
            printf("Enter a non-negative integer: ");
            scanf("%d", &num);
        }

        switch(choice)
        {
            case 1:
                if(num % 2 == 0)
                    printf("\n%d is Even.", num);
                else
                    printf("\n%d is Odd.", num);
                break;

            case 2:
                if(num <= 1)
                {
                    printf("\n%d is neither Prime nor Composite.", num);
                }
                else
                {
                    isPrime = 1;

                    for(i = 2; i <= num / i; i++)
                    {
                        if(num % i == 0)
                        {
                            isPrime = 0;
                            break;
                        }
                    }

                    if(isPrime == 1)
                        printf("\n%d is a Prime Number.", num);
                    else
                        printf("\n%d is a Composite Number.", num);
                }
                break;

            case 3:
                original = num;
                temp = num;
                reverse = 0;

                while(temp > 0)
                {
                    digit = temp % 10;
                    reverse = reverse * 10 + digit;
                    temp = temp / 10;
                }

                if(original == reverse)
                    printf("\n%d is a Palindrome Number.", num);
                else
                    printf("\n%d is not a Palindrome Number.", num);
                break;

            case 4:
                temp = num;
                sum = 0;

                while(temp > 0)
                {
                    digit = temp % 10;
                    sum = sum + digit;
                    temp = temp / 10;
                }

                printf("\nSum of Digits: %d", sum);
                break;

            case 5:
                if(num < 100 || num > 999)
                {
                    printf("\nPlease enter a three-digit number.");
                }
                else
                {
                    temp = num;
                    armstrongSum = 0;

                    while(temp > 0)
                    {
                        digit = temp % 10;
                        armstrongSum += digit * digit * digit;
                        temp = temp / 10;
                    }

                    if(armstrongSum == num)
                        printf("\n%d is an Armstrong Number.", num);
                    else
                        printf("\n%d is not an Armstrong Number.", num);
                }
                break;
        }

        printf("\n=====================================\n");

    } while(choice != 6);
}	

void unitConverter()
{
	int choice;
	float celsius,fahrenheit;
	int totalSeconds,hours,minutes,seconds;
	
	do{
		
		printf("\n1.Celsius to Fahrenheit.");
		printf("\n2.Seconds to Time.");
		printf("\n3.Return to main menu.");
		
		printf("\nEnter your choice : ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("\nEnter temperature in Celsius: ");
				scanf("%d",&celsius);
				fahrenheit=(9.0/5.0)*celsius+32;
				printf("\nTemperature in Fahrenheit is %.2f",fahrenheit);
				break;
				
			case 2:
				printf("\nEnter total Seconds.");
				scanf("%d",&totalSeconds);
				
				while(totalSeconds<0){
					printf("\nEnter non-negative Seconds: ");
					scanf("%d",&totalSeconds);
				}
				hours=totalSeconds/3600;
				minutes=(totalSeconds%3600)/60;
				seconds=totalSeconds%60;
				
				printf("\nTime: %.2d:%.2d:%.2d",hours,minutes,seconds);
				break;
				
				case 4:
					printf("RETURNING TO MAIN MENU...\n");
					break;
					
					default:
						printf("\nInvalid choice!");	
		}
	
	
	}while(choice!=3);
}

	int GCD(int a, int b)
{
    int remainder;

    while(b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}


	unsigned long long factorial(int n)
{
    if(n == 0 || n == 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

	double power(double x, int y)
{
    if(y == 0)
    {
        return 1;
    }

    return x * power(x, y - 1);
}

int main(){
	int choice;
	
	do{
		
		printf("\n================================\n");
		printf(" STUDENT PERFORMANCE & MATHEMATICAL TOOLKIT\n");
		
		printf("================================\n");
		    
		    printf("\n1. Student Result Calculator");
		    printf("\n2. Best Two Test Scores");
		    printf("\n3. Basic Calculator");
		    printf("\n4. Number Analysis");
		    printf("\n5. Unit Converter");
		    printf("\n6. GCD Calculator");
		    printf("\n7. Factorial Calculator");
		    printf("\n8. Power Calculation");
		    printf("\n9. Exit");
		    
	    printf("\n\n==============================");
	        printf("Enter your choice : ");
	        scanf("%d",&choice);
	        
	        switch(choice){
	        	case 1:
	        		printf("\nStudent Result Calculator selected.\n");
	        	    studentResultCalculator();
					break;
	        		
	        	case 2:
	        		printf("\nBest Two Test Scores Selected");
	        		bestTwoScores();
	        		break;
	        		
	        	case 3:
	        		printf("\nBasic Calculator Selected");
	        		basicCalculator();
	        		break;
	        	
	        	case 4:
	        		printf("\nNumber Analysis Selected");
	        		numberAnalysis();
	        	 	break;
	        		
	        	case 5:
	        		printf("\nUnit Converter Selected");
	        		unitConverter();
	        		break;
	        		
	        	case 6:
	        		printf("\nGCD Calculator Selected");
	        	
{
    int num1, num2, result;

    printf("\nEnter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if(num1 < 0 || num2 < 0)
    {
        printf("\nPlease enter non-negative numbers.");
    }
    else if(num1 == 0 && num2 == 0)
    {
        printf("\nGCD is undefined for both zero.");
    }
    else
    {
        result = GCD(num1, num2);
        printf("\nGCD = %d", result);
    }

    break;
}
	        		
	        	case 7:
	        		printf("\nFactorial Calculator Selected");
{
    int num;

    printf("\nEnter a number (0 to 20): ");
    scanf("%d", &num);

    while(num < 0 || num > 20)
    {
        printf("Enter a number between 0 and 20: ");
        scanf("%d", &num);
    }

    printf("\nFactorial = %llu", factorial(num));

    break;}
	        		
	        	case 8:
	        		printf("\nPower Calculator Selected");
	        		
{
    double base;
    int exponent;

    printf("\nEnter the base: ");
    scanf("%lf", &base);

    printf("Enter a non-negative exponent: ");
    scanf("%d", &exponent);

    while(exponent < 0)
    {
        printf("Enter a non-negative exponent: ");
        scanf("%d", &exponent);
    }

    printf("\nResult = %.2lf", power(base, exponent));

    break;
}
					
	        		
	        	case 9:
	        		printf("\nTHANK YOU FOR VISITING THE TOOLKIT\n");
	        		break;
	        		
	        	default:
	        		printf("\nInvalid Choice! Please Try Again.\n");
	        		
		       }
		}while(choice!=9);
			
			return 0;
	}
	
	
	

