/*
Write a program that reads a day, month, and year,
then calculates the total number of days from
the beginning of the year up to the given date,
including the given day.

Input:
Day   = 15
Month = 3
Year  = 2026

Expected Output:
74 days
*/


#include <iostream>

using namespace std;


short ReadYear()
{

	short Year;

	cout << "Enter the year: ";
	cin >> Year;


	return Year;
}




short ReadMonth()
{

	short Month;

	cout << "Enter the month: ";
	cin >> Month;


	return Month;
}





short ReadDay()
{

	short Day;

	cout << "Enter the day: ";
	cin >> Day;


	return Day;
}



bool isLeap(short Year)
{

	return (Year % 4 == 0 && Year % 100 != 0 || Year % 400 == 0);

}




short numberDaysInMonth(short Month, short Year)
{

	if (1 > Month || Month > 12)
		return 0;


	int Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };


	return(Month == 2) ? (isLeap(Year) ? 29 : 28) : Days[Month - 1];

}


short numberOfDaysFromTheBeginingOfTheYear(short Days, short Month, short Year)
{

	int TotalDays = 0;

	for (int i = 1; i <= Month - 1; i++)
	{
		TotalDays = TotalDays + numberDaysInMonth(i, Year);
	}

	TotalDays = TotalDays + Days;


	return TotalDays;
}





int main()
{
	

	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();




	cout << "Number Of Days From The Begining Of The Year: " << numberOfDaysFromTheBeginingOfTheYear(Day, Month, Year);



	return 0;

}