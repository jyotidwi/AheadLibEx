
// AheadLibExDlg.h: header file
//

#pragma once
#include <vector>

typedef struct _EXPORT_FUNCTION
{
	BOOL isOrd;
	DWORD Ordinal;
	DWORD FunctionRVA;
	DWORD NameOrdinal;
	DWORD NameRVA;
	CString Name;

	IMAGE_SECTION_HEADER secInfo; //Section information

	BOOL isUnkown;
	BOOL isFunc; //Is it a function?
	BOOL isTranFunc; //Is it a transit export table?
	BOOL isData; //Is it data?
	ULONG isDataCount; //Export data size, each pointer is a count
	CString TranName; //Transit export table name

}EXPORT_FUNCTION, * PEXPORT_FUNCTION;

// CAheadLibExDlg dialog box
class CAheadLibExDlg : public CDialog
{
// Construction
public:
	CAheadLibExDlg(CWnd* pParent = nullptr); // Standard constructor

// Dialog box data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_AHEADLIBEX_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 支持


// accomplish
protected:
	HICON m_hIcon;

	//Generated message mapping function
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()

public:
	CEdit m_editInputFile;
	CEdit m_editOutputFile;
	CEdit m_editInfo;
	CEdit m_editOutputProject;
	afx_msg void OnBnClickedButtonInputfile();
	afx_msg void OnBnClickedButtonOutputfile();
	afx_msg void OnDropFiles(HDROP hDropInfo);
	afx_msg void OnBnClickedRadioCpp();
	afx_msg void OnBnClickedButtonOutputProject();
	afx_msg void OnBnClickedRadioProject();
	afx_msg void OnBnClickedOk();

	void OnLoadFile();
	void OnAnalyzeFile();

	void OnCreateCppSource(CString & strSource, CString& strAsmSource);
	void OnCreateSln(CString& strSln);
	void OnCreateVcxproj(CString& strVcxproj);
	void OnCreateFilters(CString& strFilters);

public:
	BOOL m_bIsWow64;

	BOOL m_bIsx64;
	CString m_strFileName;			// xxx.dll
	CString m_strFilePath;			// C:\\windows\\xxx.dll
	CString m_strProjectPath;		// C:\\windows\\xxx/
	CString m_strFileNameNOExtension;			// xxx.cpp
	CString m_strAsmName;			// xxx_jump.asm

	CString m_strGuidProject;
	CString m_strGuidVcxproj;
	CString m_strGuidSolution;

	HMODULE m_hDll;
	std::vector<IMAGE_SECTION_HEADER> m_vecSectionHdrs;
	std::vector<EXPORT_FUNCTION> m_vecExportFunc;
};