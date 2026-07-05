// Problem 1 (Number To Text) =============================================
/*
#include <iostream>
#include <string>

using namespace std;

long long ReadNumber() {

	long long Number = 0;
	cout << "\nEnter a Number? ";
	cin >> Number;

	return Number;
}

string NumberToText(int Number) {

	if (Number == 0)
	{
		return "";
	}

	if (Number >= 1 && Number <= 19)
	{
		string arr[] = { "" , "One" , "Two" , "Three" , "Four" , "Five" , "Six" , "Seven" ,
			"Eight" , "Nine" , "Ten" , "Eleven" , "Twelve" , "Thirteen" ,
			"Forteen" , "Fifteen" , "Sixteen" , "Seventeen" , "Eighteen" ,
			"Nineteen" };

		return arr[Number] + " ";
	}

	if (Number >= 20 && Number <= 99)
	{
		string arr[] = { "" , "" , "Twenty" , "Thirty" , "Forty" , "Fifty" , "Sixty" ,
			"Seventy" , "Eighty" , "Ninety" };

		return arr[Number / 10] + " " + NumberToText(Number % 10);
	}

	if (Number >= 100 && Number <= 199)
	{
		return "One Hundred " + NumberToText(Number % 100);
	}

	if (Number >= 200 && Number <= 999)
	{
		return NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
	}

	if (Number >= 1000 && Number <= 1999)
	{
		return "One Thousand " + NumberToText(Number % 1000);
	}

	if (Number >= 2000 && Number <= 999999)
	{
		return NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
	}

	if (Number >= 1000000 && Number <= 1999999)
	{
		return "One Million " + NumberToText(Number % 1000000);
	}

	if (Number >= 2000000 && Number <= 999999999)
	{
		return NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
	}

	if (Number >= 1000000000 && Number <= 1999999999)
	{
		return "One Billion " + NumberToText(Number % 1000000000);
	}

	else
	{
		return NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
	}
}

int main() {

	long long Number = ReadNumber();

	cout << "\nNumber = " << Number;
	cout << "\n\nText Of Number : " << NumberToText(Number) << endl;

	system("pause>0");
}
*/







// Problem 2 (Leap Year) ===================================================
/*
#include <iostream>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease Enter a Year to check? ";
	cin >> Year;

	return Year;
}

bool IsLeapYear(short Year) {


	if (Year % 400 == 0) {

		return true;

	}
	
	else if (Year % 100 == 0) {
	
		return false;
	
	}

	else if (Year % 4 == 0) {

	return true;

	}

	else {

		return false;
	
	}

}

int main() {

	short Year = ReadYear();
	
	if (IsLeapYear(Year))
	{
		cout << "\n Yes , Year [" << Year <<"] is a Leap Year.\n";
	}
	else
	{
		cout << "\nNo , Year [" << Year << "] is NOT a Leap Year.\n";
	}

	system("pause>0");
}
*/







// Problem 3 (Leap Year (One Line Of code)) =================================
/*
#include <iostream>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a year to check? ";
	cin >> Year;

	return Year;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

int main() {

	short Year = ReadYear();

	if (IsLeapYear(Year))
	{
		cout << "\n Yes , Year [" << Year << "] is a Leap Year.\n";
	}
	else
	{
		cout << "\nNo , Year [" << Year << "] is NOT a Leap Year.\n";
	}

	system("pause>0");
}
*/







// Problem 4 (Number Of (Days - Hours - Minutes - Seconds) In Year) =========
/*
#include <iostream>
#include <iomanip>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a year to check? ";
	cin >> Year;

	return Year;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInYear(short Year) {

	return IsLeapYear(Year) ? 366 : 365;

}

short NumberOfHoursInYear(short Year) {

	return NumberOfDaysInYear(Year) * 24;

}

int NumberOfMinutesInYear(short Year) {

	return NumberOfHoursInYear(Year) * 60;

}

int NumberOfSecondsInYear(short Year) {

	return NumberOfMinutesInYear(Year) * 60;

}

void PrintYearDetails(short Year) {

	system("cls");
	cout << "\n\n\t\t\t\t\t Year [" << Year << "] Details.";
	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

	cout << "|" << left << setw(10) << "Year";
	cout << "|" << left << setw(10) << "Days";
	cout << "|" << left << setw(20) << "Hours";
	cout << "|" << left << setw(30) << "Minutes";
	cout << "|" << left << setw(30) << "Seconds";

	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

	cout << "|" << left << setw(10) << Year;
	cout << "|" << left << setw(10) << NumberOfDaysInYear(Year);
	cout << "|" << left << setw(20) << NumberOfHoursInYear(Year);
	cout << "|" << left << setw(30) << NumberOfMinutesInYear(Year);
	cout << "|" << left << setw(30) << NumberOfSecondsInYear(Year);

	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

}

int main() {

	short Year = ReadYear();

	PrintYearDetails(Year);

	//cout << "\nNumber of Days    in Year [" << Year << "] is = " << NumberOfDaysInYear(Year);
	//cout << "\nNumber of Hours   in Year [" << Year << "] is = " << NumberOfHoursInYear(Year);
	//cout << "\nNumber of Minutes in Year [" << Year << "] is = " << NumberOfMinutesInYear(Year);
	//cout << "\nNumber of Seconds in Year [" << Year << "] is = " << NumberOfSecondsInYear(Year);

	system("pause>0");
}
*/







// Problem 5 (Number Of (Days - Hours - Minutes - Seconds) In Month) ========
/*
#include <iostream>
#include <iomanip>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a year to check? ";
	cin >> Year;

	return Year;

}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a month to check? ";
	cin >> Month;

	return Month;

}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Year , short Month) {


	if (Month < 1 || Month > 12)
		return 0;

	if (Month == 2)
	{
		return IsLeapYear(Year) ? 29 : 28;
	}

	short arr31Days[7] = { 1 , 3 , 5 , 7 , 8 , 10 , 12};

	for (short i = 1; i < 7; i++)
	{
		if (arr31Days[i - 1] == Month) 
			return 31;
	}

	return 30;
	
}

int NumberOfHoursInMonth(short Year , short Month) {

	return NumberOfDaysInMonth(Year, Month) * 24;

}

int NumberOfMinutesInMonth(short Year, short Month) {
	
	return NumberOfHoursInMonth(Year, Month) * 60;

}

int NumberOfSecondsInMonth(short Year, short Month) {

	return NumberOfMinutesInMonth(Year, Month) * 60;

}

void PrintMonthDetails(short Year , short Month) {

	system("cls");
	cout << "\n\n\t\t\t\t\t Month [" << Month << "] Details.";
	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

	cout << "|" << left << setw(10) << "Year";
	cout << "|" << left << setw(10) << "Month";
	cout << "|" << left << setw(10) << "Days";
	cout << "|" << left << setw(20) << "Hours";
	cout << "|" << left << setw(30) << "Minutes";
	cout << "|" << left << setw(30) << "Seconds";

	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

	cout << "|" << left << setw(10) << Year;
	cout << "|" << left << setw(10) << Month;
	cout << "|" << left << setw(10) << NumberOfDaysInMonth(Year , Month);
	cout << "|" << left << setw(20) << NumberOfHoursInMonth(Year , Month);
	cout << "|" << left << setw(30) << NumberOfMinutesInMonth(Year , Month);
	cout << "|" << left << setw(30) << NumberOfSecondsInMonth(Year , Month);

	cout << "\n___________________________________________________";
	cout << "______________________________________________\n\n";

}

int main() {

	short Year = ReadYear();
	short Month = ReadMonth();

	//PrintMonthDetails(Year , Month);

	cout << "\nNumber of Days    in Month [" << Month << "] is = " << NumberOfDaysInMonth(Year , Month);
	cout << "\nNumber of Hours   in Month [" << Month << "] is = " << NumberOfHoursInMonth(Year , Month);
	cout << "\nNumber of Minutes in Month [" << Month << "] is = " << NumberOfMinutesInMonth(Year , Month);
	cout << "\nNumber of Seconds in Month [" << Month << "] is = " << NumberOfSecondsInMonth(Year , Month);

	system("pause>0");
}
*/







// Problem 6 (Number Of (Days) In Month Short Logic) ========================
/*
#include <iostream>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a year to check? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a month to check? ";
	cin >> Month;

	return Month;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Year , short Month) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
	
}

int main() {

	short Year = ReadYear();
	short Month = ReadMonth();

	cout << "\nNumber of Days    in Month [" << Month << "] is = " 
		 << NumberOfDaysInMonth(Year, Month);

	system("pause>0");
}
*/







// Problem 7 (Day Name) =====================================================
/*
#include <iostream>
#include <string>

using namespace std;

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

short DayOfWeekOrder(short Year , short Month , short Day) {

	short a, y, m;

	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;

	return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

}

string DayName(int DayOrder)
{
	string arrDays[] = { "Sun" , "Mon" , "Tue" , "Wen" , "Thu" , "Fri" , "Sat" };
	return arrDays[DayOrder];
}

int main() {

	short Year = ReadYear();
	short Month = ReadMonth();
	short Day = ReadDay();

	short DayOrder = DayOfWeekOrder(Year , Month , Day);

	cout << "\nDate        : " << Day << "/" << Month << "/" << Year;
	cout << "\nDay Order   : " << DayOrder;
	cout << "\nDay Name    : " << DayName(DayOrder);


	system("pause>0");
	return 0;
}
*/








// Problem 8 (Month Calendar) ===============================================
/*
#include <iostream>
#include <string>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a Month? ";
	cin >> Month;

	return Month;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];

}

short DayOfWeekOrder(short Day , short Month , short Year) {

	short a, y, m;

	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;

	return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

}

string MonthShortName(short MonthNumber) {

	string Months[12] = { "Jan" , "Feb" , "Mar",
						  "Apr" , "May" , "Jun",
						  "Jul" , "Aug" , "Sep",
						  "Oct" , "Nov" , "Dec"
	};

	return Months[MonthNumber - 1];
}

void PrintMonthCalendar(short Month, short Year) {

	int NumberOfDays = 0;

	// Get the index of day from 0 to 6
	short current = DayOfWeekOrder(1 , Month , Year);

	NumberOfDays = NumberOfDaysInMonth(Month , Year);

	printf("\n _________________%s_________________ \n\n" ,
				MonthShortName(Month).c_str());

	// Print The Columns
	printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

	// Print the appropriate spaces
	int i;
	for (i = 0; i < current; i++)
		printf("     ");

	for (int j = 1; j <= NumberOfDays; j++) {

		printf("%5d" , j);

		if (++i == 7)
		{
			i = 0;
			printf("\n");
		}

	}

	printf("\n _____________________________________\n\n");

}

int main() {

	short Year = ReadYear();
	short Month = ReadMonth();
	PrintMonthCalendar(Month , Year);

	system("pause>0");
	return 0;
}
*/








// Problem 9 (Year Calendar) ================================================
/*
#include <iostream>
#include <string>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];

}

short DayOfWeekOrder(short Day, short Month, short Year) {

	short a, y, m;

	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;

	return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

}

string MonthShortName(short MonthNumber) {

	string Months[12] = { "Jan" , "Feb" , "Mar",
		"Apr" , "May" , "Jun",
		"Jul" , "Aug" , "Sep",
		"Oct" , "Nov" , "Dec"
	};

	return Months[MonthNumber - 1];
}

void PrintMonthCalendar(short Month, short Year) {

	int NumberOfDays = 0;

	// Get the index of day from 0 to 6
	short current = DayOfWeekOrder(1, Month, Year);

	NumberOfDays = NumberOfDaysInMonth(Month, Year);

	printf("\n _________________%s________________ \n\n",
		MonthShortName(Month).c_str());

	// Print The Columns
	printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

	// Print the appropriate spaces
	int i;
	for (i = 0; i < current; i++)
		printf("     ");

	for (int j = 1; j <= NumberOfDays; j++) {

		printf("%5d", j);

		if (++i == 7)
		{
			i = 0;
			printf("\n");
		}

	}

	printf("\n ____________________________________\n\n");

}

void PrintYearCalender(short Year) {

	printf("\n ____________________________________ \n\n");
	printf("           Calendar - %d " , Year);
	printf("\n ____________________________________ \n\n");

	for (int i = 1; i <= 12; i++) {

		PrintMonthCalendar(i , Year);

	}
	return;
}

int main()
{

	PrintYearCalender(ReadYear());

	system("pause>0");
	return 0;
}
*/








// Problem 10 (Days From the Beginning Of Year) =============================
/*
#include <iostream>
#include <string>

using namespace std;

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

short NumberOfDaysFromTheBeginningOfYear(short Year , short Month , short Day) {

	short TotleDays = 0;

	for (short i = 1; i <= Month - 1 ; i++) {

		TotleDays += NumberOfDaysInMonth(i , Year);

	}

	TotleDays += Day;

	return TotleDays;
}

int main() {

	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();

	cout << "\nNumber of Days from the begining of the year is (" << 
					NumberOfDaysFromTheBeginningOfYear(Year , Month , Day) << ")";

	system("pause>0");
	return 0;
}
*/








// Problem 11 (Date From Day Order In a Year) ===============================
/*
#include <iostream>
#include <string>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

short NumberOfDaysFromTheBeginningOfTheYear(short Year , short Month , short Day) {

	short TotalDays = 0;

	for (int i = 1; i <= Month - 1; i++) {

		TotalDays += NumberOfDaysInMonth(i , Year);

	}

	TotalDays += Day;

	return TotalDays;
}

sDate GetDateFromDayOrderInYear(short DaysOrderInYear , short Year) {
	 
	sDate Date;
	short ReminingDays = DaysOrderInYear;
	short MonthDays = 0;

	Date.Year = Year;
	Date.Month = 1;

	while (true)
	{
		MonthDays = NumberOfDaysInMonth(Date.Month , Year);

		if (ReminingDays > MonthDays)
		{
			ReminingDays -= MonthDays;
			Date.Month++;
		}
		else
		{
			Date.Day = ReminingDays;
			break;
		}

	}

	return Date;

}

int main() {

	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();
	short DaysOrderInYear = NumberOfDaysFromTheBeginningOfTheYear(Year , Month , Day);

	cout << "\nNumber of Days from the begining of the year is [" <<
		DaysOrderInYear << "]\n\n";

	sDate Date;
	Date = GetDateFromDayOrderInYear(DaysOrderInYear , Year);
	cout << "Date for [" << DaysOrderInYear << "] is : "
		 << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	system("pause>0");
	return 0;
}
*/








// Problem 12 (Add Days To Date) ============================================
/*
#include <iostream>
#include <string>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "\nPlease enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "\nPlease enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

short ReadDaysToAdd() {

	short AddDays = 0;
	cout << "\nHow many days to add? ";
	cin >> AddDays;

	return AddDays;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

short NumberOfDaysFromTheBeginningOfTheYear(short Year, short Month, short Day) {

	short TotalDays = 0;

	for (int i = 1; i <= Month - 1; i++) {

		TotalDays += NumberOfDaysInMonth(i, Year);

	}

	TotalDays += Day;

	return TotalDays;
}

sDate GetDateFromDayOrderInYear(short DaysOrderInYear, short Year) {

	sDate Date;
	short ReminingDays = DaysOrderInYear;
	short MonthDays = 0;

	Date.Year = Year;
	Date.Month = 1;

	while (true)
	{
		MonthDays = NumberOfDaysInMonth(Date.Month, Year);

		if (ReminingDays > MonthDays)
		{
			ReminingDays -= MonthDays;
			Date.Month++;
		}
		else
		{
			Date.Day = ReminingDays;
			break;
		}

	}

	return Date;

}

sDate AddDaysToDate(short DaysToAdd , sDate Date) {

	short ReminingDays = DaysToAdd + NumberOfDaysFromTheBeginningOfTheYear(Date.Year , Date.Month , Date.Day);
	short MonthDays = 0;

	Date.Month = 1;

	while (true)
	{
		MonthDays = NumberOfDaysInMonth(Date.Month , Date.Year);

		if (ReminingDays > MonthDays)
		{
			ReminingDays -= MonthDays;
			Date.Month++;

			if (Date.Month > 12)
			{
				Date.Month = 1;
				Date.Year++;
			}

		}
		else
		{
			Date.Day = ReminingDays;
			break;
		}
	}

	return Date;

}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

int main() {

	sDate Date = ReadFullDate();
	short DaysToAdd = ReadDaysToAdd();

	Date = AddDaysToDate(DaysToAdd , Date);

	cout << "\nDate after adding [" << DaysToAdd <<"] days is : " 
		<< Date.Day << "/" << Date.Month << "/" << Date.Year ;
	

	system("pause>0");
	return 0;
}
*/








// Problem 13 (Date1 Less Than Date2) =======================================
/*
#include <iostream>
#include <string>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsDate1BeforeDate2(sDate Date1 , sDate Date2) 
{
	return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

int main() {

	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();

	if (IsDate1BeforeDate2(Date1 , Date2))
	{
		cout << "\nYes, Date1 [" << Date1.Day << "/" << Date1.Month << "/" << Date1.Year
			 << "] is Less than Date2 [" << Date2.Day << "/" << Date2.Month << "/" << Date2.Year << "]";
	}
	else
	{
		cout << "\nNo, Date1 [" << Date1.Day << "/" << Date1.Month << "/" << Date1.Year
			<< "] is NOT Less than Date2 [" << Date2.Day << "/" << Date2.Month << "/" << Date2.Year << "].";
	}

	system("pause>0");
	return 0;
}
*/








// Problem 14 (Date1 Equal To Date2) ========================================
/*
#include <iostream>
#include <string>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsDate1EqualDate2(sDate Date1 , sDate Date2) 
{
	return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ? ((Date1.Day == Date2.Day) ? true : false) : false ) : false;
}

int main() {

	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();

	if (IsDate1EqualDate2(Date1 , Date2))

		cout << "\nYes, Date1 [" << Date1.Day << "/" << Date1.Month << "/" << Date1.Year
			<< "] is Equal to Date2 [" << Date2.Day << "/" << Date2.Month << "/" << Date2.Year << "].";
	else
		cout << "\nNo, Date1 [" << Date1.Day << "/" << Date1.Month << "/" << Date1.Year
		<< "] is NOT Equal to Date2 [" << Date2.Day << "/" << Date2.Month << "/" << Date2.Year << "].";

	system("pause>0");
	return 0;
}
*/








// Problem 15 (Last Day, Last Month) ========================================
/*
#include <iostream>
#include <string>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date) 
{
	return (Date.Day == NumberOfDaysInMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

int main() 
{

	sDate Date1 = ReadFullDate();

	if (IsLastDayInMonth(Date1))
		cout << "\nYes, Day is Last Day In Month.";
	else
		cout << "\nNo, Day is NOT Last Day In Month.";

	if (IsLastMonthInYear(Date1.Month))
		cout << "\nYes, Month is Last Month In Year.";
	else
		cout << "\nNo, Month is NOT Last Month In Year.";

	system("pause>0");
	return 0;
}
*/








// Problem 16 (Increase Date By One Day) =====================================
/*
#include <iostream>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

sDate IncreaseDateByOneDay(sDate Date)
{

	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Day = 1;
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}

	return Date;
}

int main()
{

	sDate Date1 = ReadFullDate();

	Date1 = IncreaseDateByOneDay(Date1);
	cout << "\nDate after adding one day is : [" << Date1.Day << "/" << Date1.Month 
		<< "/" << Date1.Year << "]";

	system("pause>0");
	return 0;
}
*/








// Problem 17 (Diff In Days) ================================================
/*
#include <iostream>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

sDate IncreaseDateByOneDay(sDate Date)
{

	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Day = 1;
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}

	return Date;
}

int GetDifferenceInDays(sDate Date1 , sDate Date2 , bool IncludeEndDay = false)
{
	int Days = 0;
	while (IsDate1BeforeDate2(Date1 , Date2))
	{

		Days++;
		Date1 = IncreaseDateByOneDay(Date1);

	}

	return IncludeEndDay ? ++Days : Days;

}

int main()
{

	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();

	cout << "\nDifference is: "
		 << GetDifferenceInDays(Date1 , Date2) << " Day(s).";

	cout << "\nDifference (Including End Day) is: "
		<< GetDifferenceInDays(Date1, Date2 , true) << " Day(s).";

	system("pause>0");
	return 0;
}
*/








// Problem 18 (Your Age In Days) ============================================
//#define _CRT_SECURE_NO_WARNINGS
/*
#include <iostream>
#include <time.h>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

sDate IncreaseDateByOneDay(sDate Date)
{

	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Day = 1;
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}

	return Date;
}

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

int GetDifferenceInDays(sDate Date1 , sDate Date2 , bool IncludeEndDay = false)
{
	int Days = 0;
	while (IsDate1BeforeDate2(Date1 , Date2))
	{
		Days++;
		Date1 = IncreaseDateByOneDay(Date1);
	}

	return IncludeEndDay ? ++Days : Days;
}

sDate GetSystemDate()
{
	sDate Date;

	time_t t = time(0);
	tm now;
	localtime_s(&now, &t);
	//tm* now = localtime(&t);

	Date.Year = now.tm_year + 1900;
	Date.Month = now.tm_mon + 1;
	Date.Day = now.tm_mday;

	return Date;
}

int main()
{

	cout << "\nPlease Enter You Date of Birth: \n";
	sDate Date1 = ReadFullDate();
	sDate Date2 = GetSystemDate();

	cout << "\nYour Age In Days is: "
		<< GetDifferenceInDays(Date1 , Date2 , true) << " Day(s).";


	system("pause>0");
	return 0;
}
*/








// Problem 19 (Diff In Days (Negative Days)) ================================
/*
#include <iostream>

using namespace std;

struct sDate
{
	short Year;
	short Month;
	short Day;
};

short ReadYear() {

	short Year = 0;
	cout << "Please enter a Year? ";
	cin >> Year;

	return Year;
}

short ReadMonth() {

	short Month = 0;
	cout << "Please enter a Month? ";
	cin >> Month;

	return Month;
}

short ReadDay() {

	short Day = 0;
	cout << "\nPlease enter a Day? ";
	cin >> Day;

	return Day;
}

sDate ReadFullDate() {

	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsLeapYear(short Year) {

	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year) {

	if (Month < 1 || Month > 12)
		return 0;

	int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

sDate IncreaseDateByOneDay(sDate Date)
{

	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Day = 1;
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}

	return Date;
}

void SwapDates(sDate& Date1 , sDate& Date2)
{

	sDate TempDate;

	TempDate.Year = Date1.Year;
	TempDate.Month = Date1.Month;
	TempDate.Day = Date1.Day;

	Date1.Year = Date2.Year;
	Date1.Month = Date2.Month;
	Date1.Day = Date2.Day;

	Date2.Year = TempDate.Year;
	Date2.Month = TempDate.Month;
	Date2.Day = TempDate.Day;

}

int GetDifferenceInDays(sDate Date1, sDate Date2, bool IncludeEndDay = false)
{
	int Days = 0;
	short SwapFlagValue = 1;

	if (!IsDate1BeforeDate2(Date1, Date2))
	{
		// Swap Dates
		SwapDates(Date1 , Date2);
		SwapFlagValue = -1;
	}

	while (IsDate1BeforeDate2(Date1, Date2))
	{

		Days++;
		Date1 = IncreaseDateByOneDay(Date1);

	}

	return IncludeEndDay ? ++Days * SwapFlagValue : Days * SwapFlagValue;

}

int main()
{

	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();

	cout << "\nDifference is: "
		<< GetDifferenceInDays(Date1, Date2) << " Day(s).";

	cout << "\nDifference (Including End Day) is: "
		<< GetDifferenceInDays(Date1, Date2, true) << " Day(s).";

	system("pause>0");
	return 0;
}
*/








// Problem 20 - 32 (Increase Dates Problems) =================================
/*
#include <iostream>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate; // To use the structure that is exist in the library

int main()
{

	sDate Date1 = MyDatesLibrary::ReadFullDate();

	cout << "\nDate After: \n";

	Date1 = MyDatesLibrary::IncreaseDateByOneDay(Date1);
	cout << "\n01-Adding one day is: " << Date1.Day << "/" 
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXDays(Date1 , 10);
	cout << "\n02-Adding 10 days is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneWeek(Date1);
	cout << "\n03-Adding one week is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXWeeks(Date1 , 10);
	cout << "\n04-Adding 10 week is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneMonth(Date1);
	cout << "\n05-Adding one month is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXMonths(Date1 , 5);
	cout << "\n06-Adding 5 months is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneYear(Date1);
	cout << "\n07-Adding one year is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXYears(Date1 , 10);
	cout << "\n08-Adding 10 years is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXYearsFaster(Date1, 10);
	cout << "\n09-Adding 10 years (faster) is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneDecade(Date1);
	cout << "\n10-Adding one Decade is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXDecades(Date1 , 10);
	cout << "\n11-Adding 10 Decades is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByXDecadesFaster(Date1, 10);
	cout << "\n12-Adding 10 Decades (faster) is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneCentury(Date1);
	cout << "\n13-Adding one Century is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::IncreaseDateByOneMillennium(Date1);
	cout << "\n14-Adding one Millennium is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	system("pause>0");
	return 0;
}
*/








// Problem 33 - 46 (Decrease Date Problems) ==================================
/*
#include <iostream>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

int main()
{

	sDate Date1 = MyDatesLibrary::ReadFullDate();

	cout << "\nDate After: \n";

	Date1 = MyDatesLibrary::DecreaseDateByOneDay(Date1);
	cout << "\n01-Subtracting one day is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXDays(Date1 , 10);
	cout << "\n02-Subtracting 10 days is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneWeek(Date1);
	cout << "\n03-Subtracting one week is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXWeeks(Date1 , 10);
	cout << "\n04-Subtracting 10 weeks is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneMonth(Date1);
	cout << "\n05-Subtracting one month is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXMonths(Date1 , 5);
	cout << "\n06-Subtracting 5 months is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneYear(Date1);
	cout << "\n07-Subtracting one year is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXYears(Date1 , 10);
	cout << "\n08-Subtracting 10 years is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXYearsFaster(Date1, 10);
	cout << "\n09-Subtracting 10 years (faster) is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneDecade(Date1);
	cout << "\n010-Subtracting one Decade is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXDecades(Date1 , 10);
	cout << "\n011-Subtracting 10 Decades is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByXDecadesFaster(Date1, 10);
	cout << "\n012-Subtracting 10 Decades (faster) is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneCentury(Date1);
	cout << "\n013-Subtracting one Century is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	Date1 = MyDatesLibrary::DecreaseDateByOneMillennuim(Date1);
	cout << "\n014-Subtracting one Millennium is: " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;


	system("pause>0");
	return 0;
}
*/








// Problem 47 - 53 (More Date Problems) ======================================
/*
#include <iostream>
#include <string>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

short DayOfWeekOrder(sDate Date)
{
	return MyDatesLibrary::DayOfWeekOrder(Date.Year , Date.Month , Date.Day);
}

bool IsEndOfWeek(sDate Date)
{
	return DayOfWeekOrder(Date) == 6;
}

bool IsWeekEnd(sDate Date)
{
	short DayIndex = DayOfWeekOrder(Date);
	return (DayIndex == 5 || DayIndex == 6);
}

bool IsBusinessDay(sDate Date)
{
	return !IsWeekEnd(Date);
}

short DaysUntilEndOfWeek(sDate Date)
{
	return 6 - DayOfWeekOrder(Date);
}

short DaysUntilEndOfMonth(sDate Date)
{

	sDate EndOfMonthDate;

	EndOfMonthDate.Day = MyDatesLibrary::NumberOfDaysInMonth(Date.Month , Date.Year);
	EndOfMonthDate.Month = Date.Month;
	EndOfMonthDate.Year = Date.Year;

	return MyDatesLibrary::GetDifferenceInDays(Date , EndOfMonthDate , true);

}

short DaysUntilEndOfYear(sDate Date)
{

	sDate EndOfYearDate;

	EndOfYearDate.Day = 31;
	EndOfYearDate.Month = 12;
	EndOfYearDate.Year = Date.Year;

	return MyDatesLibrary::GetDifferenceInDays(Date , EndOfYearDate , true);
}

int main()
{
	sDate Date1 = MyDatesLibrary::GetSystemDate();
	string DayName = MyDatesLibrary::DayName(MyDatesLibrary::DayOfWeekOrder(Date1.Year , Date1.Month , Date1.Day));

	cout << "\nToday is " << DayName << " , " << Date1.Day << "/"
		<< Date1.Month << "/" << Date1.Year;

	// ------------------------------------

	cout << "\n\nIs it End Of Week?\n";
	if (IsEndOfWeek(Date1))
		cout << "Yes, it is a week end.";
	else
		cout << "No, it is NOT a week end.";
	
	// ------------------------------------

	cout << "\n\nIs it WeekEnd?\n";
	if (IsWeekEnd(Date1))
		cout << "Yes, it is a WeekEnd.";
	else
		cout << "No today is " << MyDatesLibrary::DayName(DayOfWeekOrder(Date1)) <<", NOT a WeekEnd.";

	// ------------------------------------

	cout << "\n\nIs it Business Day?\n";
	if (IsBusinessDay(Date1))
		cout << "Yes, It is a business day.";
	else
		cout << "No, It is NOT a business day.";

	// ------------------------------------

	cout << "\n\nDays until end of week : " 
		<< DaysUntilEndOfWeek(Date1) << " Day(s).";

	cout << "\nDays until end of month : "
		<< DaysUntilEndOfMonth(Date1) << " Day(s).";

	cout << "\nDays until end of year : "
		<< DaysUntilEndOfYear(Date1) << " Day(s).";

	system("pause>0");
	return 0;
}
*/








// Problem 54 (Calculate Vacation Days) ======================================
/*
#include <iostream>
#include <string>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

bool IsWeekEnd(sDate Date)
{
	short DayIndex = DayOfWeekOrder(Date);
	return (DayIndex == 5 || DayIndex == 6);
}

bool IsBusinessDay(sDate Date)
{
	return !IsWeekEnd(Date);
}

short CalculateVacationDays(sDate DateFrom , sDate DateTo)
{
	short DaysCount = 0;
	while (MyDatesLibrary::IsDate1BeforeDate2(DateFrom , DateTo))
	{

		if (IsBusinessDay(DateFrom))
			DaysCount++;

		DateFrom = MyDatesLibrary::IncreaseDateByOneDay(DateFrom);

	}
	return DaysCount;
}

int main()
{

	sDate DateFrom, DateTo;

	cout << "\nVacation Starts:";
	DateFrom = MyDatesLibrary::ReadFullDate();

	cout << "\nVacation Ends:";
	DateTo = MyDatesLibrary::ReadFullDate();


	cout << "\nVacation From: " << MyDatesLibrary::DayName(MyDatesLibrary::DayOfWeekOrder(DateFrom))
		<< " , " << DateFrom.Day << "/" << DateFrom.Month << "/" << DateFrom.Year;
	 
	cout << "\nVacation To: " << MyDatesLibrary::DayName(MyDatesLibrary::DayOfWeekOrder(DateTo))
		<< " , " << DateTo.Day << "/" << DateTo.Month << "/" << DateTo.Year;

	cout << "\n\nActucal Vacation Days is: " << CalculateVacationDays(DateFrom , DateTo);

	system("pause>0");
	return 0;
}
*/








// Problem 55 (Calculate Vacation Return Date) ===============================
/*
#include <iostream>
#include <string>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

bool IsWeekEnd(sDate Date)
{
	short DayIndex = DayOfWeekOrder(Date);
	return (DayIndex == 5 || DayIndex == 6);
}

bool IsBusinessDay(sDate Date)
{
	return !IsWeekEnd(Date);
}

sDate CalculateVacationReturnDate(sDate DateFrom , short VacationDays)
{

	short WeekEndCounter = 0;

	while (IsWeekEnd(DateFrom))
	{
		DateFrom = MyDatesLibrary::IncreaseDateByOneDay(DateFrom);
	}

	for (short i = 1; i <= VacationDays + WeekEndCounter; i++)
	{
		if (IsWeekEnd(DateFrom))
			WeekEndCounter++;

		DateFrom = MyDatesLibrary::IncreaseDateByOneDay(DateFrom);
	}

	while (IsWeekEnd(DateFrom))
	{
		DateFrom = MyDatesLibrary::IncreaseDateByOneDay(DateFrom);
	}

	return DateFrom;
}

short ReadVacationDays()
{
	short Days = 0;
	cout << "\nPlease enter Vacation Days? ";
	cin >> Days;

	return Days;
}

int main()
{

	cout << "\nVacation Strats:";
	sDate DateFrom = MyDatesLibrary::ReadFullDate();
	short VacationDays = ReadVacationDays();

	DateFrom = CalculateVacationReturnDate(DateFrom , VacationDays);

	cout << "\n\nReturn Date: " << MyDatesLibrary::DayName(MyDatesLibrary::DayOfWeekOrder(DateFrom))
		<< " , " << DateFrom.Day << "/" << DateFrom.Month << "/" << DateFrom.Year;



	system("pause>0");
	return 0;
}
*/
// ========================================================







// Problem 56 (Is Date1 After Date2) =========================================
/*
#include <iostream>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

bool IsDate1AfterDate2(sDate Date1 , sDate Date2)
{
	return (!MyDatesLibrary::IsDate1BeforeDate2(Date1 , Date2) && !MyDatesLibrary::IsDate1EqualDate2(Date1 , Date2));
}

int main()
{

	sDate Date1, Date2;

	cout << "\nEnter Date1: ";
	Date1 = MyDatesLibrary::ReadFullDate();

	cout << "\nEnter Date2: ";
	Date2 = MyDatesLibrary::ReadFullDate();


	if (IsDate1AfterDate2(Date1, Date2))
		cout << "\nYes Date1 is After Date2.";
	else
		cout << "\nNo Date1 is NOT After Date2.";


	system("pause>0");
	return 0;
}
*/








// Problem 57 (Compare Date Function) =======================================
/*
#include <iostream>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

enum enDateCompare
{
	enBefore = -1,
	enEqual = 0,
	enAfter = 1
};

enDateCompare CompareDates(sDate Date1 , sDate Date2)
{

	if (MyDatesLibrary::IsDate1BeforeDate2(Date1, Date2))
		return enDateCompare::enBefore;

	if (MyDatesLibrary::IsDate1EqualDate2(Date1, Date2))
		return enDateCompare::enEqual;

	return enDateCompare::enAfter;

}

int main()
{

	sDate Date1, Date2;

	cout << "\nEnter Date1: ";
	Date1 = MyDatesLibrary::ReadFullDate();

	cout << "\nEnter Date2: ";
	Date2 = MyDatesLibrary::ReadFullDate();


	cout << "\nCompare Result = " << CompareDates(Date1, Date2);


	system("pause>0");
	return 0;
}
*/








// Problem 58 (Is Overlap Periods) ==========================================
/*
#include <iostream>
#include "MyDatesLibrary.h";

using MyDatesLibrary::sDate;

struct stPeriod
{
	sDate DateStart;
	sDate DateEnd;
};

enum enDateCompare
{
	enBefore = -1,
	enEqual = 0,
	enAfter = 1
};

enDateCompare CompareDates(sDate Date1, sDate Date2)
{

	if (MyDatesLibrary::IsDate1BeforeDate2(Date1, Date2))
		return enDateCompare::enBefore;

	if (MyDatesLibrary::IsDate1EqualDate2(Date1, Date2))
		return enDateCompare::enEqual;

	return enDateCompare::enAfter;

}

bool IsOverlapPeriods(stPeriod Period1 , stPeriod Period2)
{

	if (
		CompareDates(Period2.DateEnd, Period1.DateStart) == enDateCompare::enBefore
		||
		CompareDates(Period2.DateStart, Period1.DateEnd) == enDateCompare::enAfter
		)
		return false;
	else
		return true;

}

stPeriod ReadPeriod()
{

	stPeriod Period;
	cout << "\nEnter Strat Date:\n";
	Period.DateStart = MyDatesLibrary::ReadFullDate();
	cout << "\nEnter End Date:\n";
	Period.DateEnd = MyDatesLibrary::ReadFullDate();

	return Period;

}

int main()
{
	cout << "\nEnter Period 1:";
	stPeriod Period1 = ReadPeriod();

	cout << "-----------------------------";

	cout << "\nEnter Period 2:";
	stPeriod Period2 = ReadPeriod();

	if (IsOverlapPeriods(Period1, Period2))
		cout << "\nYes, Periods Overlap.\n";
	else
		cout << "\nNo, Periods do not Overlap.\n";
	

	system("pause>0");
	return 0;
}
*/







// Problem 59 (Period Lenght In Days) ======================================
/*
#include <iostream>
#include <string>
#include "MyDatesLibrary.h";

using namespace std;

using MyDatesLibrary::sDate;

struct stPeriod
{
	sDate DateStart;
	sDate DateEnd;
};

stPeriod ReadPeriod()
{
	
	stPeriod Period;

	cout << "\nEnter Strat Date:\n";
	Period.DateStart = MyDatesLibrary::ReadFullDate();

	cout << "\nEnter End Date:\n";
	Period.DateEnd = MyDatesLibrary::ReadFullDate();

	return Period;

}

int PeriodLenghtInDays(stPeriod Period , bool IncludingEndDate = false)
{
	return MyDatesLibrary::GetDifferenceInDays(Period.DateStart , Period.DateEnd , IncludingEndDate);
}

int main()
{
	cout << "\nEnter Period 1 :";
	stPeriod Period1;
	Period1 = ReadPeriod();

	cout << "\nPeriod Lenght is: " << PeriodLenghtInDays(Period1);
	cout << "\nPeriod Lenght (Including End Date) is: " << PeriodLenghtInDays(Period1 , true);


	system("pause>0");
	return 0;
}
*/








// Problem 60 (Is Date Within Period) ======================================
/*
#include <iostream>
#include <string>
#include "MyDatesLibrary.h";

using namespace std;
using MyDatesLibrary::sDate;

struct stPeriod
{
	sDate DateStart;
	sDate DateEnd;
};

enum enDateCompare
{
	enBefore = -1,
	enEqual = 0,
	enAfter = 1
};

stPeriod ReadPeriod()
{
	stPeriod Period;

	cout << "\nEnter Strat Date:\n";
	Period.DateStart = MyDatesLibrary::ReadFullDate();

	cout << "\nEnter End Date:\n";
	Period.DateEnd = MyDatesLibrary::ReadFullDate();

	return Period;
}

enDateCompare CompareDates(sDate Date1, sDate Date2)
{

	if (MyDatesLibrary::IsDate1BeforeDate2(Date1, Date2))
		return enDateCompare::enBefore;

	if (MyDatesLibrary::IsDate1EqualDate2(Date1, Date2))
		return enDateCompare::enEqual;

	return enDateCompare::enAfter;

}

bool IsDateInPeriod(stPeriod Period , sDate DateToCheck)
{
	return !(CompareDates(DateToCheck , Period.DateStart) == enDateCompare::enBefore
		|| 
		CompareDates(DateToCheck , Period.DateEnd) == enDateCompare::enAfter);

	// Another Solution
	//bool isBeforeStart = (CompareDates(DateToCheck, Period.DateStart) == enDateCompare::enBefore);
	//bool isAfterEnd = (CompareDates(DateToCheck, Period.DateEnd) == enDateCompare::enAfter);

	//return !(isBeforeStart || isAfterEnd);
}

int main()
{
	cout << "\nEnter Period: ";
	stPeriod Period1 = ReadPeriod();

	cout << "\nEnter Date To Check: \n";
	sDate DateToCheck = MyDatesLibrary::ReadFullDate();

	if (IsDateInPeriod(Period1, DateToCheck))
		cout << "\nYes, Date is Within Period.";
	else
		cout << "\nNo, Date is NOT Within Period.";

	system("pause>0");
	return 0;
}
*/








// Problem 61 (Count Overlap Days) ========================================

//#include <iostream>
//#include <string>
//#include "MyDatesLibrary.h";
//
//using namespace std;
//
//int main()
//{
//	system("pause>0");
//	return 0;
//}