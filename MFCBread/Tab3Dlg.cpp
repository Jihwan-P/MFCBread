// Tab3Dlg.cpp: 구현 파일
//

#include "pch.h"
#include "MFCBread.h"
#include "afxdialogex.h"
#include "Tab3Dlg.h"


// Tab3Dlg 대화 상자

IMPLEMENT_DYNAMIC(Tab3Dlg, CDialogEx)

Tab3Dlg::Tab3Dlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_Tab3Dlg, pParent)
{

}

Tab3Dlg::~Tab3Dlg()
{
}

void Tab3Dlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(Tab3Dlg, CDialogEx)
END_MESSAGE_MAP()


// Tab3Dlg 메시지 처리기
