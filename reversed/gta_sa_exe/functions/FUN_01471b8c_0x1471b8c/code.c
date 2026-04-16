/*
 * Decompiled function
 * Entry address: 0x1471b8c
 * Signature: undefined FUN_01471b8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01471a6c @ 0x1471a6c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_01471b8c(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &DAT_00421eac;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_01471a6c(*(undefined4 *)(param_1 + 4),0);
  }
  return in_ECX;
}

