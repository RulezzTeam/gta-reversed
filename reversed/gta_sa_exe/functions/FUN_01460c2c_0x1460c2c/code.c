/*
 * Decompiled function
 * Entry address: 0x1460c2c
 * Signature: undefined FUN_01460c2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0xc3fad9c1, 4) | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_01460c2c(char param_1)

{
  uint uVar1;
  char acStack_10 [12];
  
  uVar1 = (uint)param_1;
  if (uVar1 != 0x20) {
    _sprintf(acStack_10,(char *)0x41e11c,(int)param_1);
    uVar1 = (*(code *)0xc3fad9c1)(acStack_10);
    if (uVar1 == 5) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

