/*
 * Decompiled function
 * Entry address: 0x146f7c2
 * Signature: int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * CALLEE: ? @ (ram, 0x427990, 4) | (global)
 * CALLEE: ? @ (ram, 0x427994, 4) | (global)
 * CALLEE: ? @ (ram, 0x427988, 4) | (global)
 * CALLEE: ? @ (ram, 0x42798c, 4) | (global)
 * CALLEE: ? @ (ram, 0x427984, 4) | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x0146f824) */
/* WARNING: Removing unreachable block (ram,0x0146f835) */
/* WARNING: Removing unreachable block (ram,0x0146f881) */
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
  if (DAT_00427984 == (code *)0x0) {
    iVar1 = (*(code *)0x718d2b75)(&DAT_00421e60);
    if ((iVar1 == 0) ||
       (DAT_00427984 = (code *)(*(code *)0x30708dc0)(iVar1,&DAT_00421e54),
       DAT_00427984 == (code *)0x0)) {
      return 0;
    }
    DAT_00427988 = (code *)(*(code *)0x30708dc0)(iVar1,&PTR_LAB_0080249a_2_00421e44);
    DAT_0042798c = (code *)(*(code *)0x30708dc0)(iVar1,0x421e30);
  }
  if ((DAT_00427990 == (code *)0x0) ||
     (((iVar1 = (*DAT_00427990)(), iVar1 != 0 &&
       (iVar1 = (*DAT_00427994)(iVar1,1,auStack_14,0xc,auStack_8), iVar1 != 0)) &&
      ((bStack_c & 1) != 0)))) {
    if (((DAT_00427988 != (code *)0x0) && (iVar2 = (*DAT_00427988)(), iVar2 != 0)) &&
       (DAT_0042798c != (code *)0x0)) {
      iVar2 = (*DAT_0042798c)(iVar2);
    }
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_00427984)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

