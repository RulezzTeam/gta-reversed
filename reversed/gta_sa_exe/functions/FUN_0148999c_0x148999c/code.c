/*
 * Decompiled function
 * Entry address: 0x148999c
 * Signature: undefined FUN_0148999c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011068, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0148999c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (*_DAT_10011068)(param_1,param_2);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

