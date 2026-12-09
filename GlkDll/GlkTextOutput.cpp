#include "stdafx.h"
#include "GlkTextOutput.h"

CWinGlkTextOutput::CWinGlkTextOutput()
{
}

CWinGlkTextOutput::~CWinGlkTextOutput()
{
  Reset();
}

bool CWinGlkTextOutput::TextOut(HDC dc, int x, int y, LPCSTR str, UINT count)
{
  return ::TextOut(dc,x,y,str,count);
}

bool CWinGlkTextOutput::TextOut(HDC dc, int x, int y, LPCWSTR str, UINT count)
{
  return ::TextOutW(dc,x,y,str,count);
}

CSize CWinGlkTextOutput::GetTextExtent(HDC dc, LPCSTR str, UINT count)
{
  CSize size;
  ::GetTextExtentPoint32(dc,str,count,&size);
  return size;
}

CSize CWinGlkTextOutput::GetTextExtent(HDC dc, LPCWSTR str, UINT count)
{
  CSize size;
  ::GetTextExtentPoint32W(dc,str,count,&size);
  return size;
}

bool CWinGlkTextOutput::CanOutput(HDC dc, UINT32 c)
{
  if (c < 0x10000)
  {
    // Call the GetGlyphIndicesW() function. If it fails, just assume that
    // the character can be output and hope for the best.
    WCHAR wc = (WCHAR)c;
    WORD indices[1] = { 0xFFFF };
    if (::GetGlyphIndicesW(dc,&wc,1,indices,GGI_MARK_NONEXISTING_GLYPHS) != GDI_ERROR)
    {
      // Return if a glyph has been found
      return (indices[0] != 0xFFFF);
    }
  }

  return true;
}

void CWinGlkTextOutput::Reset(void)
{
}
