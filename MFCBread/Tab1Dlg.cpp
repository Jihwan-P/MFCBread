// Tab1Dlg.cpp: 구현 파일
//

#include "pch.h"
#include "MFCBread.h"
#include "afxdialogex.h"
#include "Tab1Dlg.h"


// Tab1Dlg 대화 상자

IMPLEMENT_DYNAMIC(Tab1Dlg, CDialogEx)

Tab1Dlg::Tab1Dlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_Tab1Dlg, pParent)
{

}

Tab1Dlg::~Tab1Dlg()
{
}

void Tab1Dlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(Tab1Dlg, CDialogEx)
END_MESSAGE_MAP()


// Tab1Dlg 메시지 처리기
