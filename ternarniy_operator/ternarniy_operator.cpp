#include <iostream>
using namespace std;

// 1

int main()
{
	int first_number, second_number, third_number;


	cout << "Print 3 numbers: ";
	cin >> first_number >> second_number >> third_number;

	int min_number = min({ first_number, second_number, third_number });
	int max_number = max({ first_number, second_number, third_number });

	if (first_number > min_number && first_number < max_number)
	{
		cout << min_number << " " << first_number << " " << max_number;
	}
	else if (second_number > min_number && second_number < max_number)
	{
		cout << min_number << " " << second_number << " " << max_number;
	}
	else if (third_number > min_number && third_number < max_number)
	{
		cout << min_number << " " << third_number << " " << max_number;
	}
	else
	{
		cout << "Error@#@$#!!!##$@#!";
	}

}

// 2 

int main()
{
	int number, first_letter, second_letter, third_letter, fourth_letter;

	cout << "Print your 4-number: ";
	cin >> number;

	first_letter = number / 1000;
	second_letter = number / 100 % 10;
	third_letter = number / 10 % 10; 
	fourth_letter = number % 10;

	int sum_first_two = first_letter + second_letter;
	int sum_last_two = third_letter + fourth_letter;
	int total_sum = first_letter + second_letter + third_letter + fourth_letter;

	if (sum_first_two == sum_last_two)
	{
		cout << "The sum of the first two digits is equal to the sum of the last two digits" << endl;
	}
	else
	{
		cout << "The sum of the first two digits isn`t equal to the sum of the last two digits" << endl;
	}

	if (total_sum % 7 == 0)
	{
		cout << "The sum of the digits is divisible by 7" << endl;
	}
	else
	{
		cout << "The sum of the digits isn`t divisible by 7" << endl;
	}
	
}

