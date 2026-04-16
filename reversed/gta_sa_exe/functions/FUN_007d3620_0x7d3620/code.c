/*
 * Decompiled function
 * Entry address: 0x7d3620
 * Signature: undefined FUN_007d3620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3590 @ 0x7d3590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char[84] | char[84
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d3620(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_54 [84];
  
  FUN_007d3590(param_1,acStack_54,param_2);
  iVar1 = 0;
  if (acStack_54[0] == '#') {
    iVar1 = 1;
    do {
      if (acStack_54[iVar1] == ' ') break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xf);
  }
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,acStack_54 + iVar1);
  }
  return;
}

