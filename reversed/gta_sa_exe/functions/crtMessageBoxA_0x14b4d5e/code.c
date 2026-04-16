/*
 * Decompiled function
 * Entry address: 0x14b4d5e
 * Signature: int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5cd8ffff, 4) | (global)
 * CALLEE: ? @ (const, 0xf99ee850, 4) | (global)
 * CALLEE: ? @ (ram, 0x41c7e4, 4) | (global)
 * CALLEE: ? @ (ram, 0x41c7e8, 4) | (global)
 * CALLEE: ? @ (ram, 0x41c7dc, 4) | (global)
 * CALLEE: ? @ (ram, 0x41c7e0, 4) | (global)
 * CALLEE: ? @ (ram, 0x41c7d8, 4) | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: byte | byte
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x014b4dc0) */
/* WARNING: Removing unreachable block (ram,0x014b4dd1) */
/* WARNING: Removing unreachable block (ram,0x014b4e1d) */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  byte bStack_c;
  undefined1 auStack_8 [4];
  
  iVar2 = 0;
  if (DAT_0041c7d8 == (code *)0x0) {
    iVar1 = (*(code *)0x5cd8ffff)(0x418390);
    if ((iVar1 == 0) ||
       (DAT_0041c7d8 = (code *)(*(code *)0xf99ee850)(iVar1,0x418384), DAT_0041c7d8 == (code *)0x0))
    {
      return 0;
    }
    DAT_0041c7dc = (code *)(*(code *)0xf99ee850)(iVar1,0x418374);
    DAT_0041c7e0 = (code *)(*(code *)0xf99ee850)(iVar1,0x418360);
  }
  if ((DAT_0041c7e4 == (code *)0x0) ||
     (((iVar1 = (*DAT_0041c7e4)(), iVar1 != 0 &&
       (iVar1 = (*DAT_0041c7e8)(iVar1,1,auStack_14,0xc,auStack_8), iVar1 != 0)) &&
      ((bStack_c & 1) != 0)))) {
    if (((DAT_0041c7dc != (code *)0x0) && (iVar2 = (*DAT_0041c7dc)(), iVar2 != 0)) &&
       (DAT_0041c7e0 != (code *)0x0)) {
      iVar2 = (*DAT_0041c7e0)(iVar2);
    }
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_0041c7d8)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

