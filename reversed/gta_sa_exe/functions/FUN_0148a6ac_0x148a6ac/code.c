/*
 * Decompiled function
 * Entry address: 0x148a6ac
 * Signature: undefined FUN_0148a6ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a6ec @ 0x148a6ec | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0148a6ac(void)

{
  undefined4 *in_ECX;
  
  FUN_0148a6ec();
  *in_ECX = 0x100115c4;
  in_ECX[1] = 0x100115b4;
  (**(code **)(*_DAT_10014834 + 4))();
  return in_ECX;
}

