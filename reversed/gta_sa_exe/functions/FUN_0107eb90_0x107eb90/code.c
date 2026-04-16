/*
 * Decompiled function
 * Entry address: 0x107eb90
 * Signature: undefined FUN_0107eb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107ed20 @ 0x107ed20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0107eb90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_0139619c == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    _DAT_013961a0 = param_2;
    uVar1 = FUN_0107ed20(param_1,param_2,param_3);
  }
  return uVar1;
}

