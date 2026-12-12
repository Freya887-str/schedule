// Schedule.cpp: 定义应用程序的入口点。


#include <iostream>
#include<string>
#include<fstream>
#include<iomanip>
#define MAX 1000

void menu()
{
	std::cout << "1、添加日程" << std::endl;
	std::cout << "2、显示日程" << std::endl;
	std::cout << "3、删除日程" << std::endl;
	std::cout << "4、查找日程" << std::endl;
	std::cout << "5、修改日程" << std::endl;
	std::cout << "6、清空日程" << std::endl;
	std::cout << "0、退出日程表" << std::endl;
}




struct Schedule
{

	std::string s_Title;
	std::string s_Date;
	std::string s_Time;
	std::string s_Description; //描述

};



struct ScheduleBooks
{
	struct Schedule scheduleArray[MAX];
	int m_Size;
};


void addSchedule(ScheduleBooks* abs)
{
	if (abs->m_Size == MAX)
	{
		std::cout << "日程表已满，无法添加" << std::endl;
		return;
	}
	else
	{
		std::string title;
		std::string date;
		std::string time;
		std::string description;

		std::cout << "请输入日程名称：" << std::endl;
		std::cin >> title;
		abs->scheduleArray[abs->m_Size].s_Title = title;

		std::cout << "请输入日期" << std::endl;
		std::cin >> date;
		abs->scheduleArray[abs->m_Size].s_Date = date;

		std::cout << "请输入时间" << std::endl;
		std::cin >> time;
		abs->scheduleArray[abs->m_Size].s_Time = time;

		std::cout << "请输入备注" << std::endl;
		std::cin >> description;
		abs->scheduleArray[abs->m_Size].s_Description = description;

		abs->m_Size++;
		std::cout << "日程添加成功" << std::endl;

		system("pause");
		system("cls");

	}
}






void showSchedule(ScheduleBooks* abs)
{
	if (abs->m_Size == 0)
		std::cout << "当前日程表为空" << std::endl;
	else
	{
		for (int i = 0;i < abs->m_Size;i++)
		{
			std::cout << "日期： " << abs->scheduleArray[i].s_Date << "         ";
			std::cout << "日程名称：" << abs->scheduleArray[i].s_Title << "         ";
			std::cout << "时间： " << abs->scheduleArray[i].s_Time << "         ";
			std::cout << "备注： " << abs->scheduleArray[i].s_Description << std::endl;
		}
	}
	system("pause");
	system("cls");
}






int isExist(ScheduleBooks* abs, std::string title)
{
	for (int i = 0;i < abs->m_Size;i++)
	{
		if (abs->scheduleArray[i].s_Title == title)
		{
			return i;
		}
	}
	return -1;
}



void deleteSchedule(ScheduleBooks* abs)
{
	std::cout << "请输入您要删除的日程" << std::endl;

	std::string title;
	std::cin >> title;

	int ret = isExist(abs, title);

	if (ret != -1)
	{
		for (int i = ret;abs->m_Size;i++)
		{
			abs->scheduleArray[i] = abs->scheduleArray[i + 1];
		}
		abs->m_Size--;
		std::cout << "删除成功！" << std::endl;
	}
	else
	{
		std::cout << "查无此日程！" << std::endl;
	}
	system("pause");
	system("cls");
}



void findSchedule(ScheduleBooks* abs)
{
	std::cout << "请输入要查找的日期" << std::endl;
	std::string date;
	std::cin >> date;

	bool found = false;

	for (int i = 0;i < abs->m_Size;i++)
	{
		if (abs->scheduleArray[i].s_Date == date)
		{
			std::cout << std::left
				//<<"日期：" << abs->scheduleArray[i].s_Date
				<< std::setw(12) << "日程名称：" << std::setw(28) << abs->scheduleArray[i].s_Title
				<< std::setw(10) << "时间：" << std::setw(20) << abs->scheduleArray[i].s_Time
				<< std::setw(5) << "备注：" << std::setw(30) << abs->scheduleArray[i].s_Description;
			std::cout << std::endl;
			found = true;
		}
	}

	if (!found)
	{
		std::cout << "今天无日程" << std::endl;

	}
	system("pause");
	system("cls");
}




void modifySchedule(ScheduleBooks* abs)
{


	std::cout << "请输入您要修改的日程：" << std::endl;
	std::string serchTitle;
	std::cin >> serchTitle;

	int ret = isExist(abs, serchTitle);

	if (ret != -1)
	{
		std::cout << "请输入日程名称：" << std::endl;
		std::string title;
		std::cin >> title;
		abs->scheduleArray[ret].s_Title = title;

		std::cout << "请输入日期：" << std::endl;
		std::string date;
		std::cin >> date;
		abs->scheduleArray[ret].s_Date = date;

		std::cout << "请输入时间：" << std::endl;
		std::string time;
		std::cin >> time;
		abs->scheduleArray[ret].s_Time = time;

		std::cout << "请输入备注：" << std::endl;
		std::string description;
		std::cin >> description;
		abs->scheduleArray[ret].s_Description = description;

		std::cout << "日程修改成功！" << std::endl;

	}
	else
	{
		std::cout << "查无此日程！" << std::endl;
	}

	system("pause");
	system("cls");

}



void clearSchedule(ScheduleBooks* abs)
{
	abs->m_Size = 0;
	std::cout << "日程表已清空！" << std::endl;
	system("pause");
	system("cls");

}



void saveSchedule(ScheduleBooks* abs)
{
	std::ofstream outFile;

	outFile.open("schedule.txt", std::ios::out);

	if (!outFile)
	{
		std::cout << "文件打开失败，无法保存！" << std::endl;
		return;
	}
	for (int i = 0;i < abs->m_Size;i++)
	{

		outFile << abs->scheduleArray[i].s_Title << "|";
		outFile << abs->scheduleArray[i].s_Date << "|";
		outFile << abs->scheduleArray[i].s_Time << "|";
		outFile << abs->scheduleArray[i].s_Description;
		outFile << std::endl;

	}
	outFile.close();
	std::cout << "日程数据已保存！" << std::endl;
}




void readSchedule(ScheduleBooks* abs)
{
	std::ifstream inFile;
	inFile.open("schedule.txt", std::ios::in);

	if (!inFile)
	{
		std::cout << "没有找到日程文件，将新建日程表。" << std::endl;
		return;
	}
	abs->m_Size = 0;
	std::string line;

	while (getline(inFile, line))
	{
		if (line == " ")
			continue;
		size_t post1 = line.find("|");
		size_t post2 = line.find("|", post1 + 1);
		size_t post3 = line.find("|", post2 + 1);

		if (post1 == std::string::npos || post2 == std::string::npos || post3 == std::string::npos)
			continue;
		std::string title = line.substr(0, post1);
		std::string date = line.substr(post1 + 1, post2 - post1 - 1);
		std::string time = line.substr(post2 + 1, post3 - post2 - 1);
		std::string description = line.substr(post3 + 1);

		if (abs->m_Size < MAX)
		{
			abs->scheduleArray[abs->m_Size].s_Title = title;
			abs->scheduleArray[abs->m_Size].s_Date = date;
			abs->scheduleArray[abs->m_Size].s_Time = time;
			abs->scheduleArray[abs->m_Size].s_Description = description;
			abs->m_Size++;
		}
	}

	inFile.close();

	std::cout << "已加载" << abs->m_Size << "条日程数据" << std::endl;
}



int main()
{
	ScheduleBooks abs;
	abs.m_Size = 0;

	readSchedule(&abs);

	int select = 0;




	while (true)
	{

		menu();
		std::cin >> select;

		switch (select)
		{
		case 1:
			addSchedule(&abs);
			break;
		case 2:
			showSchedule(&abs);
			break;
		case 3:
			deleteSchedule(&abs);
			break;
		case 4:
			findSchedule(&abs);
			break;
		case 5:
			modifySchedule(&abs);
			break;
		case 6:
			clearSchedule(&abs);
			break;
		case 0:
			saveSchedule(&abs);
			std::cout << "欢迎下次使用" << std::endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}


	}

}
