#pragma once

#include <mlang.h>

#include <map>
#include <string>

class CWinGlkTextOutput
{
public:
  CWinGlkTextOutput();
  ~CWinGlkTextOutput();

  // Output a string
  bool TextOut(HDC dc, int x, int y, LPCSTR str, UINT count);
  bool TextOut(HDC dc, int x, int y, LPCWSTR str, UINT count);

  // Get the dimensions of a string
  CSize GetTextExtent(HDC dc, LPCSTR str, UINT count);
  CSize GetTextExtent(HDC dc, LPCWSTR str, UINT count);

  // Determine if a given character can be output
  bool CanOutput(HDC dc, UINT32 c);

  // Reset caches
  void Reset(void);
};
