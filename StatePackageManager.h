#pragma once
#include <vector>
#include <iostream>
#include <unordered_map>
#include <string>
#include "StateEnum.h"


struct ModuleContactPackage{
	SendModule masterPackageEchoModule;
	SendModule packageGetModule;
	EmergencyLevel emergencyLevel;
	union StautsCode {
		ErrCode errCode;
		SystemcallCode systemcallCode;
		UserControlCode userControlCode;
		//Stauts Mode Union
		inline StautsCode(ErrCode v) : errCode(v) {}
		inline StautsCode(SystemcallCode v) : systemcallCode(v) {}
		inline StautsCode(UserControlCode v) : userControlCode(v) {}
	};
	StautsCode stuatscode;
	inline ModuleContactPackage()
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
};
