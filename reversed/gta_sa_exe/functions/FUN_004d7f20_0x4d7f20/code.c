/*
 * Decompiled function
 * Entry address: 0x4d7f20
 * Signature: undefined FUN_004d7f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_004d7f20(float param_1)

{
  int iVar1;
  
  if (128.0 <= param_1) {
    return (float10)-100.0;
  }
  FUN_008219f0((double)(param_1 * 10.0));
  iVar1 = FUN_00821b40();
  return (float10)*(float *)(&DAT_008ac270 + iVar1 * 4);
}

