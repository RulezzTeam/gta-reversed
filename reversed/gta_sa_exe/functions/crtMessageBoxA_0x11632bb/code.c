/*
 * Decompiled function
 * Entry address: 0x11632bb
 * Signature: int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000111, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422a24, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422a28, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422a1c, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422a20, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422a18, 4) | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14 [8];
  byte bStack_c;
  undefined1 auStack_8 [4];
  
  iVar3 = 0;
  if (DAT_01422a18 == (code *)0x0) {
    iVar2 = (*DAT_0155762a)(s_user32_dll_01547178);
    pcVar1 = DAT_01557626;
    if ((iVar2 == 0) ||
       (DAT_01422a18 = (code *)(*DAT_01557626)(iVar2,s_MessageBoxA_0154716c),
       DAT_01422a18 == (code *)0x0)) {
      return 0;
    }
    DAT_01422a1c = (code *)(*pcVar1)(iVar2,s_GetActiveWindow_0154715c);
    DAT_01422a20 = (code *)(*pcVar1)(iVar2,s_GetLastActivePopup_01547148);
    if ((DAT_014227f4 == 2) &&
       (DAT_01422a28 = (code *)(*pcVar1)(iVar2,s_GetUserObjectInformationA_0154712c),
       DAT_01422a28 != (code *)0x0)) {
      DAT_01422a24 = (code *)(*pcVar1)(iVar2,s_GetProcessWindowStation_01547114);
    }
  }
  if ((DAT_01422a24 == (code *)0x0) ||
     (((iVar2 = (*DAT_01422a24)(), iVar2 != 0 &&
       (iVar2 = (*DAT_01422a28)(iVar2,1,auStack_14,0xc,auStack_8), iVar2 != 0)) &&
      ((bStack_c & 1) != 0)))) {
    if (((DAT_01422a1c != (code *)0x0) && (iVar3 = (*DAT_01422a1c)(), iVar3 != 0)) &&
       (DAT_01422a20 != (code *)0x0)) {
      iVar3 = (*DAT_01422a20)(iVar3);
    }
  }
  else if (DAT_01422800 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*DAT_01422a18)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

