/*
 * Decompiled function
 * Entry address: 0x1468dd9
 * Signature: undefined FUN_01468dd9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3ba, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01468dd9(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)0x3ba)(param_1);
  if (iVar1 == 0) {
    _DAT_004276b0 = 0x16;
    return 0xffffffff;
  }
  return 0;
}

