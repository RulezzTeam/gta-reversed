/*
 * Decompiled function
 * Entry address: 0x5da640
 * Signature: undefined FUN_005da640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9ff0 @ 0x7f9ff0 | (global)
 * CALLEE: FUN_007f9fb0 @ 0x7f9fb0 | (global)
 * CALLEE: FUN_007fa320 @ 0x7fa320 | (global)
 * CALLEE: FUN_007fa360 @ 0x7fa360 | (global)
 * TYPE: int | int
 */

void FUN_005da640(int param_1,int param_2)

{
  FUN_007f9ff0(0);
  FUN_007f9fb0(*(undefined4 *)(param_2 + 0x10));
  if (*(int *)(param_1 + 8) != 0) {
    FUN_007fa320(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),0,
                 *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
    return;
  }
  FUN_007fa360(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x20));
  return;
}

