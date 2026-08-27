#pragma once
#include <typeinfo>
#include <typeindex>
#include <any>
#include <unordered_map>
#include <vector>
#include "Global.h"

enum class ErrCode :unsigned int {
	ERR_PET_DEAD = 0x00A1,
	ERR_PET_ILLNESS,
	ERR_PET_LOST,
	ERR_PET_BORROWED,
	ERR_PET_DEBUG,
	ERR_USER_LOGIN_INCORRECT,
	ERR_MIN_MAX_COUNT_NOT_IN_LAW,
	ERR_DEFAULT_AND_TYPE_NOT_MATCH,
	ERR_NOT_INIT,
	ERR_DEBUG,
	ERR_NOT_FOUND_TYPEID_INDEX
};
enum class SystemcallCode :unsigned int {
	SYSTEM_NORMAL = 0x00A0,
	SYSTEM_EXIT_CALL,
	SYSTEM_LOGIN_PASS
};
enum class UserControlCode :unsigned int {
	USER_SELECT_LOGIN_USER = 0x00C1,
	USER_SELECT_SIGNUP_USER,
	USER_SELECT_EXIT
};
enum class SendModule :unsigned int {
	NORMOL_MODULE = 0x0000,
	LOGIN_MODULE,
	SIGNUP_MODULE,
	MENU_MODULE,
	SYSTEM_MODULE
};
enum class EmergencyLevel :unsigned int {
	LEVEL_NORMAL = 0x0000,
	LEVEL1,
	LEVEL2,
	LEVEL3,
	LEVEL4,
	LEVEL5
};
enum class ParameterType :unsigned int {
	INT = 0x01,
	FLOAT = 0x02,
	DOUBLE = 0x03,
	CHAR,
	STRING,
	UNSIGNED_INT,
	UNSIGNED_DOUBLE,
	UNSIGNED_FLOAT,
	UINT8T,
	UINT16T,
	UINT32T,
	CHAR_CONST,
	POINTER,
	TUPLE,
	VECTOR,
	VARIENT,
	MAP,
	ANY,
	NORMAL,
	VOID,
	NORMAL_TYPE
};

using std::type_index;
using std::any;
using std::unordered_map;
using std::vector;
class EnumTypeinfo{
    vector <EnumTypeinfo> listType;
	private:
		type_index typeID;
		unsigned int index;
        bool isBased;
		//template<typename _typename>
		inline EnumTypeinfo()
			:typeID(typeid(void)),index(ParameterType::NORMAL_TYPE) {}
		inline ~EnumTypeinfo() {
			;
		}
	public:
		template<typename _typename>
		inline EnumTypeinfo CreateTypeIndex(unsigned int _builder_index) {
			EnumTypeinfo NewType; //create a new type by normal builder function
			NewType.typeID = typeid(_typename); //set typeID parameter
			NewType.index = _builder_index;
			listType.push_back(NewType);
			return NewType;
			 
		}
        inline void operator+(const EnumTypeinfo ControlTypeinfo&){
			ControlTypeinfo.isBased = true;
		}
		//cmp is same?
		inline bool operator==(any value1&){
			return value1.type() == typeID;
		}
		//cmp is different?
		inline bool operator!=(any value1&) {
			return value1.type() != typeID;
		}

        template <typename _typename>
        inline int set(){
			typeID = typeid(_typename);
			return true; //success
			//operator = to a func
		}
		//return a hash(unsigned int/int/long long)
		inline size_t operator* (const EnumTypeinfo controlTypeSelf&) {
			struct HashTypeSelf{
                size_t operator(const EnumTypeinfo hashSelf&) const noexcept {
			        std::hash<int>{}(EnumTypeinfo.typeID)^std::hash<int>{}(EnumTypeinfo.index << 1);
		        }
		    }
            size_t return_hash = HashTypeSelf{}(controlTypeSelf);
            return return_hash;
		}
        //delete a type
		inline int operator-  (const EnumTypeinfo controlTypeSelf&) {
			if (!(isBased)) {
				controlTypeSelf.~EnumTypeinfo();
				return 0; //success flag
			}
			return -1; //failed flag
		}
		//Need : _get_index unsigned int (to find typeID
        //<Todo>These code shit need to rebuild.
		inline type_index get(unsigned int _get_index){
			int i = 0;
			for (EnumTypeinfo selfGet : listType) {
				check:
					i++;
					if (selfGet.index == _get_index) {
						goto success;
					}
				failed:
					if (i < listType.size()) {
						//<DO NOT £Å£Ä£É£Ô> set a err.
						GlobalPackage.stuatscode = ErrCode::ERR_NOT_FOUND_TYPEID_INDEX;
						return typeid(void);
					}
					goto pass;
				success:
					return selfGet.typeID;
				pass:
					;
			}
		}

};

