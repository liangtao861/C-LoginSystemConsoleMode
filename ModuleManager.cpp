#include <vector>
#include <iostream>
#include <unordered_map>
#include <string>
#include <typeinfo>
#include <typeindex>
#include <any>
using namespace std;
#include "StateEnum.h"
#include "ModuleManager.h"
#include "StatePackageManager.h"
#include "config.h"
#include "Global.h"


ModuleJmp::BuilderModuleJmp& ModuleJmp::BuilderModuleJmp::Default(vector<any> mBuilder_Build_parameterDefaultList){
	ModuleJmp::BuilderModuleJmp::mBuilder_parameterDefaultList = mBuilder_Build_parameterDefaultList;
	return *this;
}
ModuleJmp::BuilderModuleJmp& ModuleJmp::BuilderModuleJmp::MaxCountSet(int mBuilder_Build_maxParameterTotalCount){
	ModuleJmp::BuilderModuleJmp::mBuilder_maxParameterTotalCount = mBuilder_Build_maxParameterTotalCount;
	ModuleJmp::BuilderModuleJmp::mBuilder_minParameterTotalCount = mBuilder_maxParameterTotalCount;
	return *this;
}
ModuleJmp::BuilderModuleJmp& ModuleJmp::BuilderModuleJmp::MinCountSet(int mBuilder_Build_minParameterTotalCount){
	ModuleJmp::BuilderModuleJmp::mBuilder_minParameterTotalCount = mBuilder_Build_minParameterTotalCount;
	return *this;
}
ModuleJmp::BuilderModuleJmp& ModuleJmp::BuilderModuleJmp::EnableDebugMode(){
	ModuleJmp::BuilderModuleJmp::mBuilder_isDebug = true;
	return *this;
}
ModuleJmp::BuilderModuleJmp& ModuleJmp::BuilderModuleJmp::TypeCheckListMade(){
	;
}
ModuleJmp ModuleJmp::BuilderModuleJmp::Make(){ 
	if ((ModuleJmp::BuilderModuleJmp::mBuilder_minParameterTotalCount > ModuleJmp::BuilderModuleJmp::mBuilder_maxParameterTotalCount) ||
		 (ModuleJmp::BuilderModuleJmp::mBuilder_minParameterTotalCount < 0)||
		 (ModuleJmp::BuilderModuleJmp::mBuilder_maxParameterTotalCount < 0)) {
		GlobalPackage.stuatscode.errCode = ErrCode::ERR_MIN_MAX_COUNT_NOT_IN_LAW;
		goto end;		
	}if (!ModuleJmp::BuilderModuleJmp::mBuilder_init){
		GlobalPackage.stuatscode.errCode = ErrCode::ERR_NOT_INIT;
		goto end;
	}if (ModuleJmp::BuilderModuleJmp::mBuilder_isDebug && !IF_DEBUG){
		GlobalPackage.stuatscode.errCode = ErrCode::ERR_DEBUG;
		goto end;
	}
	goto success;
	 //goto Func's end and return error code. Reason: to check the param in law and boardcast errcode
	success:
		ModuleJmp NewModule;
		NewModule.moduleConstNameCode = mBuilder_moduleConstNameCode;
		NewModule.maxParameterTotalCount = mBuilder_maxParameterTotalCount;
		NewModule.minParameterTotalCount = mBuilder_minParameterTotalCount;
		NewModule.isDebug = mBuilder_isDebug;
		NewModule.parameterDefaultList = mBuilder_parameterDefaultList;
		NewModule.moduleName = mBuilder_moduleName;
		NewModule.ModuleJmp::SystemMake();
	    return 0;
	end:
        return -1; //return a error code ( in int type ).Becouse not need code there.
	/*Build Func 
	args:
		SendModule _moduleConstNameCode -> moduleConstNameCode
		string _moduleName -> moduleName
	retruns:
		void
	structure:
		Module{
			Module() -> Func{
	reason:
		State Management.
	By:
		Liangtao861 2026/8/7 12:14
	*/
};
void ModuleJmp::SystemMake(const ) {

}
#ifdef  0
//there is building now...
void ModuleJmp::Dispatch(ModuleContactPackage::StautsCode jumpStautsCode){
	;
	//Building now..
//}
template <typename checkType>
void ModuleJmp::CheckType(any paramList){
	;
}
void ModuleJmp::SystemMake(const ModuleJmp&){
	;
}

StatePackageManager::ModuleContactPackage InitProgram(){
	//Build a stuats package
	ModuleContactPackage initPackage;
	return initPackage;
}

StatePackageManager::ModuleContactPackage StateManager(StatePackageManager::ModuleContactPackage Input){
	ModuleContactPackage::StautsCode inputCode (Input.stuatscode);
	pair<SendModule,SendModule> sendModule(Input.masterPackageEchoModule,Input.packageGetModule);
	
}
#endif
