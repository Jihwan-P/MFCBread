#pragma once
#include "afxdialogex.h"


// Tab4Dlg 대화 상자

class Tab4Dlg : public CDialogEx
{
	DECLARE_DYNAMIC(Tab4Dlg)

public:
	Tab4Dlg(CWnd* pParent = nullptr);   // 표준 생성자입니다.
	virtual ~Tab4Dlg();

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_Tab4Dlg };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV 지원입니다.

	DECLARE_MESSAGE_MAP()
};
