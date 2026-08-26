#include <iostream>
#include <string>
using namespace std;

void UserSignup(){
	string userSignupName;
	string userPsword;
	cout << "========用户注册========" << endl;
	cout << "用户名：";
	cin >> userSignupName;
	cout << "\n密码：";
	cin >> userPsword;
}
void PasswdCheckLogin(){
	string userUsernameEnter = "";
	string userPasswdEnter = "";
	cout << "========用户登录========" << endl;
	cout << "用户名：" << endl;
	cin >> userPasswdEnter;
	cout << "密码：" << endl;
	cin >> userUsernameEnter;
}
int PasswdCheckFirstUi(){
	int UserEnter = 0;
	cout << "\n=========输入密码=========\n"
			"1.登录账户\n"
			"2.注册账户\n"
			"3.退出\n"
			"==========================\n"
			"输入你的选项:";
	cin >> UserEnter;
	switch(UserEnter){
		case 1:
			return USER_SELECT_LOGIN_USER;
		case 2:
			return USER_SELECT_SIGNUP_USER;
		case 3:
			return USER_SELECT_EXIT;
		default:
			cerr << "输入错误，稍后再试哦～" << endl;
	}
}
int PasswdCheckUi(){
	bool IF_PASSWORD_PASS = false;
	do{
		RETURN_MODULE = PasswdCheckFirstUi();

		if (RETURN_MODULE == USER_SELECT_EXIT){
			IF_PASSWORD_PASS = true;
			return SystemcallCode::SYSTEM_EXIT_CALL;
		}
		else if (RETURN_MODULE == USER_SELECT_LOGIN_USER){
			PasswdCheckLogin();
			IF_PASSWORD_PASS = true;
			return LOGIN_PASS;
		}
		else if (RETURN_MODULE == USER_SELECT_SIGNUP_USER){
			cout << "功能维护中，请稍后再试哦～" << endl;
		}
	}while(!IF_PASSWORD_PASS);
}
int SystemMain(){
	while((!(SystemcallCode::SYSTEM_EXIT_CALL == RETURN_MODULE)) && (!(LOGIN_PASS == RETURN_MODULE))){
		RETURN_MODULE = PasswdCheckUi();
	}
	if(!(RETURN_MODULE == SystemcallCode::SYSTEM_EXIT_CALL)){
		cout << "test1" << endl;
	}
	
	return 0;
}
