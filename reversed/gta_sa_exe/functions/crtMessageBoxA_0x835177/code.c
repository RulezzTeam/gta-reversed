/*
 * Decompiled function
 * Entry address: 0x835177
 * Signature: int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ (ram, 0xc9afac, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9afb0, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9afa4, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9afa8, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9afa0, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: byte | byte
 * TYPE: typedef UINT uint | typedef UINT uint
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  byte bStack_c;
  undefined1 auStack_8 [4];
  
  iVar2 = 0;
  if (DAT_00c9afa0 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if ((hModule == (HMODULE)0x0) ||
       (DAT_00c9afa0 = GetProcAddress(hModule,"MessageBoxA"), DAT_00c9afa0 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_00c9afa4 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_00c9afa8 = GetProcAddress(hModule,"GetLastActivePopup");
    if ((DAT_00c9ac08 == 2) &&
       (DAT_00c9afb0 = GetProcAddress(hModule,"GetUserObjectInformationA"),
       DAT_00c9afb0 != (FARPROC)0x0)) {
      DAT_00c9afac = GetProcAddress(hModule,"GetProcessWindowStation");
    }
  }
  if ((DAT_00c9afac == (FARPROC)0x0) ||
     (((iVar1 = (*DAT_00c9afac)(), iVar1 != 0 &&
       (iVar1 = (*DAT_00c9afb0)(iVar1,1,auStack_14,0xc,auStack_8), iVar1 != 0)) &&
      ((bStack_c & 1) != 0)))) {
    if (((DAT_00c9afa4 != (FARPROC)0x0) && (iVar2 = (*DAT_00c9afa4)(), iVar2 != 0)) &&
       (DAT_00c9afa8 != (FARPROC)0x0)) {
      iVar2 = (*DAT_00c9afa8)(iVar2);
    }
  }
  else if (DAT_00c9ac14 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_00c9afa0)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

