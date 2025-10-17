// ChatView.cpp: 구현 파일
//

#include "pch.h"
#include "MFCBread.h"
#include "ChatView.h"


// ChatView

IMPLEMENT_DYNCREATE(ChatView, CFormView)

ChatView::ChatView()
	: CFormView(IDD_ChatView)
{

}

ChatView::~ChatView()
{
}

void ChatView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(ChatView, CFormView)
END_MESSAGE_MAP()


// ChatView 진단

#ifdef _DEBUG
void ChatView::AssertValid() const
{
	CFormView::AssertValid();
}

#ifndef _WIN32_WCE
void ChatView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif
#endif //_DEBUG


// ChatView 메시지 처리기
