/*
 * Decompiled function
 * Entry address: 0x14a1dfc
 * Signature: undefined FUN_014a1dfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x448d5220, 4) | (global)
 * CALLEE: ? @ (const, 0x24548d56, 4) | (global)
 * CALLEE: _sprintf @ 0x14b01fb | (global)
 * CALLEE: ? @ (const, 0x4244cd8, 4) | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

char * FUN_014a1dfc(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  int iStack_8;
  
  iStack_c = 0;
  uVar1 = (*(code *)0x244e8d00)(0,&iStack_c,0,0);
  iStack_8 = (*(code *)0x448d5220)(0x3100,0,uVar1);
  if ((iStack_8 == 0) || (param_2 < iStack_8 + 0xe)) {
    *param_1 = '\0';
  }
  else {
    iVar2 = (*(code *)0x24548d56)(iStack_c);
    *(undefined1 *)(iStack_c + -2 + iVar2) = 0;
    uVar1 = (*(code *)0x244e8d00)();
    _sprintf(param_1,(char *)0x4161d4,iStack_c,uVar1);
  }
  if (iStack_c != 0) {
    (*(code *)0x4244cd8)(iStack_c);
  }
  return param_1;
}

