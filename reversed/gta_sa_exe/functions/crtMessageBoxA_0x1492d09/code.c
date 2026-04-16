/*
 * Decompiled function
 * Entry address: 0x1492d09
 * Signature: int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110c4, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011134, 4) | (global)
 * CALLEE: ? @ (unique, 0x100000f9, 4) | (global)
 * CALLEE: ? @ (ram, 0x10014b70, 4) | (global)
 * CALLEE: ? @ (ram, 0x10014b74, 4) | (global)
 * CALLEE: ? @ (ram, 0x10014b68, 4) | (global)
 * CALLEE: ? @ (ram, 0x10014b6c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10014b64, 4) | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  if (_DAT_10014b64 == (code *)0x0) {
    iVar2 = (*_DAT_100110c4)(0x10012160);
    pcVar1 = _DAT_10011134;
    if ((iVar2 == 0) ||
       (_DAT_10014b64 = (code *)(*_DAT_10011134)(iVar2,0x10012154), _DAT_10014b64 == (code *)0x0)) {
      return 0;
    }
    _DAT_10014b68 = (code *)(*pcVar1)(iVar2,0x10012144);
    _DAT_10014b6c = (code *)(*pcVar1)(iVar2,0x10012130);
    if ((_DAT_10014998 == 2) &&
       (_DAT_10014b74 = (code *)(*pcVar1)(iVar2,0x10012114), _DAT_10014b74 != (code *)0x0)) {
      _DAT_10014b70 = (code *)(*pcVar1)(iVar2,0x100120fc);
    }
  }
  if ((_DAT_10014b70 == (code *)0x0) ||
     (((iVar2 = (*_DAT_10014b70)(), iVar2 != 0 &&
       (iVar2 = (*_DAT_10014b74)(iVar2,1,auStack_14,0xc,auStack_8), iVar2 != 0)) &&
      ((bStack_c & 1) != 0)))) {
    if (((_DAT_10014b68 != (code *)0x0) && (iVar3 = (*_DAT_10014b68)(), iVar3 != 0)) &&
       (_DAT_10014b6c != (code *)0x0)) {
      iVar3 = (*_DAT_10014b6c)(iVar3);
    }
  }
  else if (_DAT_100149a4 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*_DAT_10014b64)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

