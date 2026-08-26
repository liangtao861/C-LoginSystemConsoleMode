#pragma once
struct CheckRobot{
	string Question;
	string CorrectAnswer;
};
union UserBanSituation{
	struct{
		int userIsBan : 1;
		int userIsHaveError : 1;
		int banReasomn : 2;
		int banByWhat : 2;
		int none : 2;
	}filed;
	uint8_t raw;
	
	/*
	data:
		union 6 bits
		-----------------------------------------------------------------------
		| UsB 1 bit  | UihE 1 bit | BR 2 bit            | BY 2 bit            |
		-----------------------------------------------------------------------
		|bool:isBan? | bool:isError?|int:What Reason?   |int : By Who?        |
		-----------------------------------------------------------------------
		|                    raw data   6 bit                                 |
		-----------------------------------------------------------------------
		total:6 bit new
	meanings:
		userIsBan
			0 - not have been banned. 
			1 - have been banned.
		userIsHaveError
			0 - not have an error.
			1 - have an error.
		BanReason:
			00 - Password error count too many.
			01 - Hack activities.
			10 - Don't follow law.
			11 - None.
		BanbyWhat:
			00 - None.
			01 - Human.
			10 - System.
			11 - Test Environment
	reason:
		Protect user.Control danger.
		By stauts code to analysis user.
		<DO NOT EDIT>
	structure:
		<class> User{
			<class> UserSituation{
				<union> UserBanSituation{
					<struct> filed code{
	by:
		user:liangtao861
		date:2026-08-15 12:34
	*/
};
class userSituation{
	
};
class User{
	private:
		string passwdUser;
	public:
		string username;
#pragma once
