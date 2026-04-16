/*
 * Decompiled function
 * Entry address: 0x7319c0
 * Signature: undefined FUN_007319c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3a70 @ 0x7f3a70 | (global)
 * TYPE: int | int
 */

void FUN_007319c0(int param_1)

{
  if (*(char *)(param_1 + *(int *)(DAT_00c8800c + 4)) < '\0') {
    FUN_007f3a70();
    return;
  }
  FUN_007f3a70();
  return;
}

