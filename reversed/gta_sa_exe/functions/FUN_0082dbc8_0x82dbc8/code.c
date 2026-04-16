/*
 * Decompiled function
 * Entry address: 0x82dbc8
 * Signature: undefined FUN_0082dbc8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858220 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: ? @ 0x85821c | (global)
 * CALLEE: ? @ 0x858250 | (global)
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * CALLEE: ? @ 0x858198 | (global)
 * TYPE: int | int
 * TYPE: WCHAR * | WCHAR
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef WCHAR wchar_t | typedef WCHAR wchar_t
 * TYPE: char | char
 * TYPE: typedef LPWCH WCHAR * | typedef LPWCH WCHAR
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: typedef LPCH CHAR * | typedef LPCH CHAR
 * TYPE: typedef size_t uint | typedef size_t uint
 */

LPSTR FUN_0082dbc8(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar6;
  size_t _Size;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar7;
  LPSTR pCVar9;
  LPWCH lpWideCharStr;
  WCHAR *pWVar5;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_00c9aee0 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00c9aee0 = 1;
      goto LAB_0082dc16;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_00c9aee0 = 2;
    }
  }
  if (DAT_00c9aee0 != 1) {
    if ((DAT_00c9aee0 != 2) && (DAT_00c9aee0 != 0)) {
      return (LPSTR)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    pCVar9 = _malloc((size_t)(pcVar7 + (1 - (int)_Src)));
    if (pCVar9 == (LPSTR)0x0) {
      pCVar9 = (LPSTR)0x0;
    }
    else {
      _memcpy(pCVar9,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    }
    FreeEnvironmentStringsA(_Src);
    return pCVar9;
  }
LAB_0082dc16:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  pCVar9 = (LPSTR)0x0;
  if (((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) &&
     (iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0), pCVar9 = lpMultiByteStr, iVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    _free(lpMultiByteStr);
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return pCVar9;
}

