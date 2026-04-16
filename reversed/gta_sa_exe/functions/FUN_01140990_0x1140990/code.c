/*
 * Decompiled function
 * Entry address: 0x1140990
 * Signature: undefined FUN_01140990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140870 @ 0x1140870 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_01140990(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_015453a4;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_01140870(*(undefined4 *)(param_1 + 4),0);
  }
  return in_ECX;
}

