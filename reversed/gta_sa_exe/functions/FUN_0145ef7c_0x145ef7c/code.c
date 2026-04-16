/*
 * Decompiled function
 * Entry address: 0x145ef7c
 * Signature: undefined FUN_0145ef7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_0145ef7c(char param_1)

{
  int iVar1;
  char acStack_14 [16];
  
  _sprintf(acStack_14,(char *)0x41df64,(int)param_1);
  iVar1 = (*(code *)0x8bf28b14)(acStack_14,0xc0000000,3,0,3,0,0,0);
  if (iVar1 == -1) {
    iVar1 = (*(code *)0x8bf28b14)(acStack_14,0x80000000,3,0,3,0,0);
  }
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}

