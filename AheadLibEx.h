
// AheadLibEx.h: Main header file for the PROJECT_NAME application
//

#pragma once

#ifndef __AFXWIN_H__
	#error "Include 'pch.h' before including this file to build PCH"
#endif

#include "resource.h" // Main symbols


// CAheadLibExApp:
// See AheadLibEx.cpp for the implementation of this class
//

class CAheadLibExApp : public CWinApp
{
public:
	CAheadLibExApp();

// Rewrite
public:
	virtual BOOL InitInstance();

// accomplish

	DECLARE_MESSAGE_MAP()
};

extern CAheadLibExApp theApp;