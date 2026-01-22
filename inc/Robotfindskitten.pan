/*
 ============================================================================
 Name		: Robotfindskitten.pan
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : This file contains panic codes.
 ============================================================================
 */

#ifndef __ROBOTFINDSKITTEN_PAN__
#define __ROBOTFINDSKITTEN_PAN__

/** Robotfindskitten application panic codes */
enum TRobotfindskittenPanics
	{
	ERobotfindskittenUi = 1
	// add further panics here
	};

inline void Panic(TRobotfindskittenPanics aReason)
	{
	_LIT(applicationName, "Robotfindskitten");
	User::Panic(applicationName, aReason);
	}

#endif // __ROBOTFINDSKITTEN_PAN__
