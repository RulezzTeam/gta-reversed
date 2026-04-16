/*
 * Decompiled function
 * Entry address: 0x10944f0
 * Signature: undefined FUN_010944f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_010944f0(char param_1)

{
  uint uVar1;
  char acStack_10 [12];
  
  uVar1 = (uint)param_1;
  if (uVar1 != 0x20) {
    _sprintf(acStack_10,&DAT_0153fb24,(int)param_1);
    uVar1 = (*DAT_015576ee)(acStack_10);
    if (uVar1 == 5) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

