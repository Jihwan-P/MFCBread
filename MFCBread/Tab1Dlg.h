#pragma once
#include "afxdialogex.h"


// Tab1Dlg 대화 상자

class Tab1Dlg : public CDialogEx
{
	DECLARE_DYNAMIC(Tab1Dlg)

public:
	Tab1Dlg(CWnd* pParent = nullptr);   // 표준 생성자입니다.
	virtual ~Tab1Dlg();

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_Tab1Dlg };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV 지원입니다.

	DECLARE_MESSAGE_MAP()
};
