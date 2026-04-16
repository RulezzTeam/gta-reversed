/*
 * Decompiled function
 * Entry address: 0x4d8340
 * Signature: undefined FUN_004d8340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * TYPE: int | int
 */

void FUN_004d8340(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x14) != 0) {
    FUN_004d80b0();
    return;
  }
  FUN_004d80b0();
  return;
}

