// Tab2Dlg.cpp: 구현 파일
//

#include "pch.h"
#include "MFCBread.h"
#include "afxdialogex.h"
#include "Tab2Dlg.h"


// Tab2Dlg 대화 상자

IMPLEMENT_DYNAMIC(Tab2Dlg, CDialogEx)

Tab2Dlg::Tab2Dlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_Tab2Dlg, pParent)
{

}

Tab2Dlg::~Tab2Dlg()
{
}

void Tab2Dlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(Tab2Dlg, CDialogEx)
END_MESSAGE_MAP()


// Tab2Dlg 메시지 처리기
