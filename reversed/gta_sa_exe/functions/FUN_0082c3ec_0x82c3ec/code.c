/*
 * Decompiled function
 * Entry address: 0x82c3ec
 * Signature: undefined FUN_0082c3ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00834fc2 @ 0x834fc2 | (global)
 * TYPE: typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: typedef size_t uint | typedef size_t uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9ac30 | DAT_00c9ac30 | read | type:— | value:../../data/globals/DAT_00c9ac30/code.c | xrefs:../../data/globals/DAT_00c9ac30/references.md
 */

undefined4 FUN_0082c3ec(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  LPSTR lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_00c9ac30;
  puVar2 = DAT_00c9ac30;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (LPSTR)0x0)) ||
       (iVar1 = WideCharToMultiByte(0,0,(LPCWSTR)*puVar2,-1,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_00834fc2(lpMultiByteStr,0);
    puVar2 = puVar2 + 1;
    lpWideCharStr = (LPCWSTR)*puVar2;
  }
  return 0xffffffff;
}

