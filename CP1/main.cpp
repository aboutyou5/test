//#define _CRT_SECURE_NO_WARNINGS 
//
//////////#include <graphics.h>
//////////#include <Windows.h>
//////////int main()
//////////{
//////////	std::cout << "1,网站404攻击" << std::endl;
//////////	std::cout << "2,网站篡改攻击" << std::endl;
//////////	std::cout << "3，网站攻击记录" << std::endl;
//////////	std::cout << "4，DNS攻击" << std::endl;
//////////	std::cout << "5，服务器重启攻击" << std::endl;
//////////	//system("pause");
//////////	return 0;
//////////
//////////}
////////// 
////////// 画一个圆圈
//////////int main() {
//////////	initgraph(640, 480);
//////////	circle(320, 240, 200);
//////////	system("pause");
//////////	closegraph();
//////////	return 0;
//////////}
////////
//////////无码高清
////////
//////////int main() {
//////////	initgraph(640, 480);
//////////	//调制背景颜色
//////////	setbkcolor(RGB(64, 128, 128));
//////////	//把背景颜色喷到画布上
//////////	cleardevice();
//////////	//设置画笔颜色
//////////	setlinecolor(RGB(255, 0, 0));
//////////	//设置画笔样式
//////////	setlinestyle(PS_SOLID, 10);
//////////	circle(320, 240, 200);
//////////	//设置字体颜色
//////////	settextcolor(RGB(255, 255, 0));
//////////	//设置字体
//////////	settextstyle (100, 0, L"微软雅黑");
//////////	outtextxy(170, 190, L"禁止颓废");
//////////	line(180, 380, 460, 100);
//////////	system("pause");
//////////	closegraph();
//////////	return 0;
//////////
//////////
//////////}
////////
////////
//////////做黑客攻击界面
//////////int main() {
//////////	initgraph(600, 340);
//////////	//加载图片
//////////	loadimage(0, L"bg.jpg");
//////////	settextstyle(30, 0, L"微软雅黑");
//////////	settextcolor(RGB(255, 255, 0));
//////////
//////////	rectangle(300, 40, 550, 80);
//////////	outtextxy(310, 45, L"1-网站404攻击");
//////////
//////////	rectangle(300, 100, 550, 140);
//////////	outtextxy(310, 105, L"2-网络篡改攻击");
//////////
//////////	rectangle(300, 160, 550, 200);
//////////	outtextxy(310, 165, L"3-网站攻击修复");
//////////
//////////	rectangle(300, 220, 550, 260);
//////////	outtextxy(310, 225, L"4-查看攻击记录");
//////////
//////////	rectangle(300, 280, 550, 320);
//////////	outtextxy(310, 285, L"5-退出");
//////////
//////////	system("pause");
//////////	closegraph();
//////////	return 0;
//////////}
//////////
////////////在控制台上跳极乐净土
//////////#include <graphics.h>
//////////#include <Windows.h>
//////////#include <mmsystem.h>
//////////#pragma comment(lib,"winmm.lib")
//////////
//////////int main() {
//////////	initgraph(800, 513);
//////////	loadimage(0, _T("jile.jpg"));
//////////	mciSendString(_T("play 李志—人民不需要自由.mp3 repeat"), 0, 0, 0);
//////////	system("pause");
//////////	closegraph();
//////////	return 0;
//////////}
////////
//////////输入账号，才能显示功能菜单
//#include <iostream>
//#include <Windows.h>
//#include <string>
//using namespace std;
//
//int main() {
//	string name;
//	string pwd;
//	while (1) {
//		system("cls");
//
//		std::cout << "请输入账号";
//		std::cin >> name; //让用户输入账号，并保存在name中
//		std::cout << "请输入密码";
//		std::cin >> pwd; //让用户输入密码，并保存在pwd中
//		if (name == "12345"&&pwd == "54hk") {
//			break;
//		}
//		else {
//			cout << "用户名或密码错误" << endl;
//			system("pause");
//		}
//	}
//	system("cls");
//	std::cout << "1,网站404攻击" << std::endl;
//	std::cout << "2,网站篡改攻击" << std::endl;
//	std::cout << "3，网站攻击记录" << std::endl;
//	std::cout << "4，DNS攻击" << std::endl;
//	std::cout << "5，服务器重启攻击" << std::endl;
//	system("pause");
//	return 0;
//} 

//#include<iostream>
//using namespace std;
//
//int main() {
//	int s = 0;
//	int i = 1;
//	do{
//		s = s + i;
//		i++;
//	} while (i <= 100);
//	cout << s << endl;
//	return 0;
//}

//#include <iostream>
//#include <string>
//#include <Windows.h>
//
//using namespace std;
//int main() {
//	string Ilove;
//	int mouseMoney;
//	int i = 1;
//	for (; i <= 3; i++) {
//		system("cls");
//		cout << "你的爱好是什么" << endl;
//		cin >> Ilove;
//		if (Ilove == "赚钱") {
//			cout << "你月薪多少" << endl;
//			cin >> mouseMoney;
//			if (mouseMoney >= 10000) {
//				cout << "我们结婚吧" << endl;
//			}
//			else {
//				cout << "我们不合适" << endl;
//				system("pause");
//				continue;
//			}
//		}
//		else {
//			cout << "算了" << endl;
//			system("pause");
//			continue;
//
//		}
//	}
//	system("cls");
//	cout << "还是光棍" << endl;
//	return 0;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//int main() {
//	string Ilove;
//	int i;
//	for (i = 1; i <= 3; i++) {
//		
//		cout << "你的爱好是什么" << endl;
//		cin >> Ilove;
//		if (Ilove!="赚钱") {
//			continue;
//		}
//		
//		cout << "加个微信吧" << endl;
//		cout << "你喜欢我吗" << endl;
//		cin >> Ilove;
//		if (Ilove == "YES") {
//			goto HAPPY;
//		}
//		
//	}
//	
//HAPPY:
//	cout << "结婚" << endl;
//	return 0;
//}

#include<iostream>
#include<Windows.h>
using namespace std;

int main() {
	int H;
	int M;
	int S;
	for (H = 0; H <= 23; H++) {
		for(M = 0; M < 60; M++) {
			for (S = 0; S <= 59; S++) {
				cout << "第" << H << ":" << M << ":" << S << " " << "我想你" << endl;
				Sleep(1000);//暂停1秒
			}
		}
	}
	return 0;
}






















//////////using namespace std;
//////////
//////////int main() {
//////////	double value = 1234.3456789;
//////////	cout.precision(5);
//////////	cout << value << endl;
//////////
//////////	cout.flags(cout.fixed);
//////////	cout << value << endl;
//////////	 
//////////	cout << 3451.12345678 << endl;
//////////
//////////	system("pause");
//////////	return 0;
//////////}
////////
//////////#include <iostream>
//////////#include <Windows.h>
//////////
//////////using namespace std;
////////////# define MAX_AGE 35
//////////int main() {
////////
////////	/*const int MAG_AGE = 45;*/
////////	//MAG_AGE = 67;
////////
////////	/*cout << "最大年纪" << MAX_AGE << endl;*/
////////	/*char griltype;
////////	int money;
////////	cout << "请输入理想类型" << endl;
////////	cout << "A贤惠型" << endl;
////////	cout << "B活泼型" << endl;
////////	cin >> griltype;
////////
////////	cout << "你的月收入是多少" << endl;
////////	cin >> money;
////////
////////
////////	cout << "你的理想类型是" << griltype << endl;
////////	cout << "你的月收入是" << money << endl;*/
////////
////////	//system("pause");
////////	//return 0;
////////
//////////}
////////
//////////#include <iostream>
//////////#include <Windows.h>
//////////#include <string>
//////////
//////////using namespace std;
//////////
//////////int main() {
////////	/*string name;
////////	string age;
////////
////////	cout << "你的名字是" << endl;
////////	cin >> name;
////////	cout << "你的年龄是" << endl;
////////	cin >> age;
////////
////////	system("pause");
////////	return 0;*/
////////
////////
//////////
//////////}
////////#include <iostream>
////////#include <Windows.h>
////////#include <string>
////////
////////using namespace std;
////////int main() {
////////
////////	//定义了一个字符串变量，里面是空字符
////////	string grilFriend1;
////////	//字符串赋值
////////	grilFriend1 = "塑料叉FOKE";
////////
////////	cout << "你的grilFriend1是" << grilFriend1 << endl;
////////
////////	//可以使用一个已有的字符串变量来设置值
////////	string grilFriend2;
////////	grilFriend2 = grilFriend1;
////////	cout << "你的grilFriend2是" << grilFriend2 << endl;
////////
////////	//还可以直接初始化
////////	string grilFriend3("冰冰");
////////	cout << "你的grilFriend3是" << grilFriend3 << endl;
////////
////////	//第四种，使用另一个字符串变量来赋值
////////	string grilFriend4(grilFriend3);
////////	cout << "你的grilFriend4是" << grilFriend4 << endl;
////////
////////
////////
////////
////////	system("pause");
////////	return 0;
////////
////////}
//////
//////#include <iostream>
//////#include <Windows.h>
//////#include <string>
//////
//////using namespace std;
//////int main() {
//////	 
//////	/*string job;
//////	cout << "你是做什么工作的" << endl;
//////
//////	cin >> job;
//////	cout << "做" << job << ",工资一定还不错吧" << endl;*/
//////
//////	string university;
//////	string profession;
//////
//////	cout << "你是什么学校的？学什么专业啊" << endl;
//////
//////	//由于它从第一个非空字符开始，到空字符结束，所以你可以连续输入
//////	cin >> university >> profession;
//////	cout << university << "的" << profession << "专业很不错呢" << endl;
//////
//////
//////	return 0;
//////}
////
////#include <iostream>
////#include <Windows.h>
////#include <string>
////
////using namespace std;
////
////int main() {
////
////	//string food;
////	//int count=0;
////
////	//cout << "你最喜欢吃哪些食物" << endl;
////
////	////如果遇到文件结束符 CTRL+Z，就会返回0
////	//while (cin >> food) {
////	//	count++;
////	//	cout << "你最喜欢吃的第" << count << "种食物是" << food << endl;
////	//	cout << "你还喜欢吃什么" << endl;
////	//}
////
////	//cout << "你一共喜欢吃" << count<< "种食物" << endl;
////
////	//system("pause");
////	//return 0;
////
////	string address;
////	cout << "你想去哪里旅游" << endl;
////	getline(cin, address);
////
//// 
////	return 0;
////
//#include <iostream>
//#include <Windows.h>
//#include <string>
//#include <stdio.h>
//
//using namespace std;
//
//int main() {
//
//	/*string yourLove = "周佳敏";
//	string myLove;
//	cout << "我喜欢的女孩是" << yourLove << endl;
//	cout << "你喜欢谁呢" << endl;
//
//	cin >> myLove;
//	cout << "我喜欢的女孩是" << myLove << endl;
//	if (yourLove == myLove) {
//		cout << "真巧啊" << endl;
//
//	}
//	else {
//		cout << "祝你幸福" << endl;
//	}*/
//
//	/*string s1 = "武当派";
//	string s2 = "少林派";
//	string s3;
//	s3 = s2 + s1;
//	cout << s3 << endl;*/ 
//
//	char name[32];
//	printf("你的名字？");
//	scanf("%s", &name);
//	printf("%s,你好\n", name);
//
//	return 0;
//}
