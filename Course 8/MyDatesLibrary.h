#pragma once

#include <iostream>
#include <time.h>
using namespace std;

namespace MyDatesLibrary
{
	// Date Structure
	struct sDate
	{
		short Year;
		short Month;
		short Day;
	};

	// Read Date Functions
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

	sDate ReadFullDate()
	{
		sDate Date;

		Date.Day = ReadDay();
		Date.Month = ReadMonth();
		Date.Year = ReadYear();

		return Date;

	}

	// Days Functions
	short DayOfWeekOrder(short Year, short Month, short Day) {

		short a, y, m;

		a = (14 - Month) / 12;
		y = Year - a;
		m = Month + (12 * a) - 2;

		return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

	}

	short DayOfWeekOrder(sDate Date)
	{
		return MyDatesLibrary::DayOfWeekOrder(Date.Year, Date.Month, Date.Day);
	}

	string DayName(int DayOrder)
	{
		string arrDays[] = { "Sun" , "Mon" , "Tue" , "Wen" , "Thu" , "Fri" , "Sat" };
		return arrDays[DayOrder];
	}

	// ============================================================================
	
	// Leap Year Function
	bool IsLeapYear(short Year) 
	{
		return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
	}

	// Number Of Days In Month Function
	short NumberOfDaysInMonth(short Month, short Year) 
	{

		if (Month < 1 || Month > 12)
			return 0;

		int NumberOfDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

		return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];

	}

	// Number Of Days From The Beginning Of Year Function
	short NumberOfDaysFromTheBeginningOfYear(short Year, short Month, short Day) 
	{

		short TotleDays = 0;

		for (short i = 1; i <= Month - 1; i++) {

			TotleDays += NumberOfDaysInMonth(i, Year);

		}

		TotleDays += Day;

		return TotleDays;
	}

	// Date1 Less Than Date2 Function
	bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
	{
		return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
	}

	// Date1 Equal To Date2 Function
	bool IsDate1EqualDate2(sDate Date1, sDate Date2)
	{
		return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ? ((Date1.Day == Date2.Day) ? true : false) : false) : false;
	}

	// Date1 After Date1 Function
	bool IsDate1AfterDate2(sDate Date1, sDate Date2)
	{
		return (!IsDate1BeforeDate2(Date1, Date2) && !IsDate1EqualDate2(Date1, Date2));
	}


	// Last Day In Month Function 
	bool IsLastDayInMonth(sDate Date)
	{
		return (Date.Day == NumberOfDaysInMonth(Date.Month , Date.Year));
	}

	// Last Month In Year Function
	bool IsLastMonthInYear(short Month)
	{
		return (Month == 12);
	}

	// Increase Date By One Day Function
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

	// Swap Dates Function
	void SwapDates(sDate& Date1, sDate& Date2)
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

	// Difference In Days In Dates Function
	int GetDifferenceInDays(sDate Date1, sDate Date2, bool IncludeEndDay = false)
	{
		int Days = 0;
		short SwapFlagValue = 1;

		if (!IsDate1BeforeDate2(Date1, Date2))
		{
			// Swap Dates
			SwapDates(Date1, Date2);
			SwapFlagValue = -1;
		}

		while (IsDate1BeforeDate2(Date1, Date2))
		{

			Days++;
			Date1 = IncreaseDateByOneDay(Date1);

		}

		return IncludeEndDay ? ++Days * SwapFlagValue : Days * SwapFlagValue;

	}

	// Get Date System Function
	//#define _CRT_SECURE_NO_WARNINGS (Write This Line In The Header Below #include...etc)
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

	// Increase Date X Days Function
	sDate IncreaseDateByXDays(sDate Date, short DaysToAdd)
	{

		for (short i = 1; i <= DaysToAdd; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}

		return Date;
	}

	// Increase Date By One Week Function
	sDate IncreaseDateByOneWeek(sDate Date)
	{
		for (short i = 1; i <= 7; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}

		return Date;
	}

	// Increase Date By X Weeks Function
	sDate IncreaseDateByXWeeks(sDate Date, short WeekToAdd)
	{

		for (short i = 1; i <= WeekToAdd; i++)
		{
			Date = IncreaseDateByOneWeek(Date);
		}

		return Date;

	}

	// Increase Date By One Month Function
	sDate IncreaseDateByOneMonth(sDate Date)
	{
		if (Date.Month == 12)
		{
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Month++;
		}

		short NumberOfDaysInCurrentMonth = NumberOfDaysInMonth(Date.Month , Date.Year);
		if (Date.Day > NumberOfDaysInCurrentMonth)
		{
			Date.Day = NumberOfDaysInCurrentMonth;
		}

		return Date;
	}

	// Increase Date By X Months Function
	sDate IncreaseDateByXMonths(sDate Date, short MonthsToAdd)
	{

		for (short i = 1; i <= MonthsToAdd; i++)
		{
			Date = IncreaseDateByOneMonth(Date);
		}

		return Date;
	}

	// Increase Date By One Year Function
	sDate IncreaseDateByOneYear(sDate Date)
	{

		Date.Year++;
		return Date;

	}

	// Increase Date By X Years Function
	sDate IncreaseDateByXYears(sDate Date, short YearsToAdd)
	{
		for (short i = 1; i <= YearsToAdd; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}

		return Date;
	}

	// Increase Date By X Years Function (Faster)
	sDate IncreaseDateByXYearsFaster(sDate Date, short YearsToAdd)
	{
		Date.Year += YearsToAdd;
		return Date;
	}

	// Increase Date By One Decade Function (Decade = 10 Years)
	sDate IncreaseDateByOneDecade(sDate Date)
	{
		Date.Year += 10;
		return Date;
	}

	// Increase Date By 10 Decades Function
	sDate IncreaseDateByXDecades(sDate Date, short DecadesToAdd)
	{

		for (short i = 1 ; i <= DecadesToAdd * 10 ; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}

		return Date;

	}

	// Increase Date By 10 Decades Function (Faster)
	sDate IncreaseDateByXDecadesFaster(sDate Date, short DecadesToAdd)
	{

		Date.Year += DecadesToAdd * 10;
		return Date;

	}

	// Increase Date By One Century Function (Century = 100 Years)
	sDate IncreaseDateByOneCentury(sDate Date)
	{
		Date.Year += 100;
		return Date;
	}

	// Increase Date By One Millennium Function (Century = 100 Years)
	sDate IncreaseDateByOneMillennium(sDate Date)
	{
		Date.Year += 1000;
		return Date;
	}

	// =================================================================================

	// Decrease Date By One Day Function
	sDate DecreaseDateByOneDay(sDate Date)
	{

		if (Date.Day == 1)
		{
			if (Date.Month == 1)
			{
				Date.Day = 31;
				Date.Month = 12;
				Date.Year--;
			}
			else
			{
				Date.Month--;
				Date.Day = NumberOfDaysInMonth(Date.Month, Date.Year);
			}
		}
		else
		{
			Date.Day--;
		}

		return Date;

	}

	// Decrease Date By X Days Function
	sDate DecreaseDateByXDays(sDate Date, short DaysToDecrease)
	{

		for (short i = 1; i <= DaysToDecrease; i++)
		{
			Date = DecreaseDateByOneDay(Date);
		}

		return Date;

	}

	// Decrease Date By One Week Function
	sDate DecreaseDateByOneWeek(sDate Date)
	{

		for (short i = 1; i <= 7; i++)
		{

			Date = DecreaseDateByOneDay(Date);

		}

		return Date;

	}

	// Decrease Date By X Weeks Function
	sDate DecreaseDateByXWeeks(sDate Date, short WeeksToDecrease)
	{

		for (short i = 1; i <= WeeksToDecrease; i++)
		{
			Date = DecreaseDateByOneWeek(Date);
		}

		return Date;

	}

	// Decrease Date By One Month Function
	sDate DecreaseDateByOneMonth(sDate Date)
	{

		if (Date.Month == 1)
		{
			Date.Month = 12;
			Date.Year--;
		}
		else
			Date.Month--;

		short NumberOfDaysInCurrentMonth = NumberOfDaysInMonth(Date.Month , Date.Year);
		if (Date.Day > NumberOfDaysInCurrentMonth)
		{
			Date.Day = NumberOfDaysInCurrentMonth;
		}

		return Date;

	}

	// Decrease Date By X Months Function
	sDate DecreaseDateByXMonths(sDate Date, short MonthsToDecrease)
	{

		for (short i = 1; i <= MonthsToDecrease; i++)
		{
			Date = DecreaseDateByOneMonth(Date);
		}

		return Date;

	}

	// Decrease Date By One Year Function
	sDate DecreaseDateByOneYear(sDate Date)
	{
		Date.Year--;
		return Date;
	}

	// Decrease Date By X Years Function
	sDate DecreaseDateByXYears(sDate Date, short YearsToDecrease)
	{

		for (short i = 1; i <= YearsToDecrease; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}

		return Date;

	}

	// Decrease Date By X Years (faster) Function
	sDate DecreaseDateByXYearsFaster(sDate Date, short YearsToDecrease)
	{

		Date.Year -= YearsToDecrease;
		return Date;

	}

	// Decrease Date By One Decade Function
	sDate DecreaseDateByOneDecade(sDate Date)
	{
		Date.Year -= 10;
		return Date;
	}

	// Decrease Date By X Decades Function
	sDate DecreaseDateByXDecades(sDate Date, short DecadesToDecrease)
	{

		for (short i = 1; i <= DecadesToDecrease * 10; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}

		return Date;

	}

	// Decrease Date By X Decades (faster) Function
	sDate DecreaseDateByXDecadesFaster(sDate Date, short DecadesToDecrease)
	{
		Date.Year -= DecadesToDecrease * 10;
		return Date;
	}

	// Decrease Date By One Century Function
	sDate DecreaseDateByOneCentury(sDate Date)
	{

		Date.Year -= 100;
		return Date;

	}

	// Decrease Date By One Millennium Function
	sDate DecreaseDateByOneMillennuim(sDate Date)
	{
		Date.Year -= 1000;
		return Date;
	}

}
