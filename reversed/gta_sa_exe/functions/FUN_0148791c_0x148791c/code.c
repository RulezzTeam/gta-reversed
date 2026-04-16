/*
 * Decompiled function
 * Entry address: 0x148791c
 * Signature: undefined FUN_0148791c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011068, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148791c(undefined4 param_1)

{
  int iVar1;
  int iStack_8;
  
  iStack_8 = 0;
  while( true ) {
    if (0xb < iStack_8) {
      return 1;
    }
    iVar1 = (*_DAT_10011068)(param_1,*(undefined4 *)(iStack_8 * 4 + 0x10011324));
    if (iVar1 == 0) break;
    iStack_8 = iStack_8 + 1;
  }
  return 0;
}

