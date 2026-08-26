#pragma once
#include <vector>
#include <any>
#include <string>
#include <typeinfo>
#include <typeindex>

#include "StateEnum.h"
#include "ModuleManager.h"
#include "StatePackageManager.h"
#include "config.h"
#include "Global.h"

using std::type_index;
using std::vector;

struct StuatsModule {
	int foo;
};

class ModuleJmp{
	using moduleFuncName = void(*)(ModuleContactPackage&);
	unordered_map <SendModule,moduleFuncName> moduleMap ;
	
	private:
		SendModule moduleConstNameCode;
		string moduleName;
		int maxParameterTotalCount;
		int minParameterTotalCount;
		vector<any> parameterDefaultList;	
		bool isDebug;
		inline ModuleJmp(SendModule _moduleConstNameCode,string _moduleName,int _minParameterTotalCount
			,int _maxParameterTotalCount,vector<any> _parameterDefaultList,bool _isDebug = true)
			: moduleConstNameCode(_moduleConstNameCode),moduleName(_moduleName),minParameterTotalCount(_minParameterTotalCount),
					maxParameterTotalCount(_maxParameterTotalCount),isDebug(_isDebug){}
		inline ModuleJmp()
			: moduleConstNameCode(SendModule::NORMOL_MODULE), moduleName(""), minParameterTotalCount(0),
					maxParameterTotalCount(0), isDebug(false) {}
		
	public:
		class BuilderModuleJmp {
		private:
			SendModule mBuilder_moduleConstNameCode;
			string mBuilder_moduleName;
			int mBuilder_maxParameterTotalCount;
			int mBuilder_minParameterTotalCount;
			vector<any> mBuilder_parameterDefaultList;
			vector<type_index> mBuilder_typeList;
			bool mBuilder_isDebug;
			bool mBuilder_init;
		public:

			inline BuilderModuleJmp(SendModule _moduleConstNameCode, string _moduleName)
				//init jump module self.
				: mBuilder_moduleConstNameCode(_moduleConstNameCode), mBuilder_moduleName(_moduleName), mBuilder_init(true)
			{}
			BuilderModuleJmp& Default(vector<any> mBuilder_Build_parameterDefaultList);
			BuilderModuleJmp& MaxCountSet(int mBuilder_Build_maxParameterTotalCount);
			BuilderModuleJmp& MinCountSet(int mBuilder_Build_minParameterTotalCount);
			BuilderModuleJmp& EnableDebugMode();
			BuilderModuleJmp& TypeCheckListMade();
			ModuleJmp Make();
		};
		int PublicSetParameter(int setParameterMin, int setParameterMax);

	protected:
		void SystemMake(const ModuleJmp);
		int SetParameterCount(int setParameterMin, int setParameterMax,bool ifDebug);
		class ValueCheck;
	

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
	//void Dispatch(StautsCode jumpStautsCode);
	void CheckType(any paramList);
};

ModuleContactPackage InitProgram();

ModuleContactPackage StateManager(ModuleContactPackage Input);
	

#pragma once