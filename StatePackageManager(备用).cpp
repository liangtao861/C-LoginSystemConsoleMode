#if 0
#include <vector>
#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

struct ModuleContactPackage{
	SendModule masterPackageEchoModule;
	SendModule packageGetModule;
	EmergencyLevel emergencyLevel;
	union StautsCode{
		ErrCode errCode;
		SystemcallCode systemcallCode;
		UserControlCode userControlCode;
		//Stauts Mode Union
		StautsCode(ErrCode v) : errCode(v){}
		StautsCode(SystemcallCode v) : systemcallCode(v){}
		StautsCode(UserControlCode v) : userControlCode(v){}
	};
	StautsCode stuatscode;
	ModuleContactPackage() 
		: masterPackageEchoModule(SendModule::NORMOL_MODULE), 
	      packageGetModule(SendModule::NORMOL_MODULE), 
	      emergencyLevel(EmergencyLevel::LEVEL_NORMAL), 
	      stuatscode(SystemcallCode(SystemcallCode::SYSTEM_NORMAL)) {}
	      
/*
	args:
		{a1,a2,a3,StautsCode(Code)}
	reason:
		Package Manager
*/
#endif
