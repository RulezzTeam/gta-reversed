/*
 * Decompiled function
 * Entry address: 0x145c47c
 * Signature: undefined FUN_0145c47c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c1ec @ 0x145c1ec | (global)
 * CALLEE: FUN_0145c42c @ 0x145c42c | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_0145c47c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0145c1ec();
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  FUN_0145c42c(4,param_2,param_3);
  return;
}

