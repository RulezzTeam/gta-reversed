/*
 * Decompiled function
 * Entry address: 0x6f5e20
 * Signature: undefined FUN_006f5e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_006f5e20(int param_1,float param_2)

{
  *(float *)(param_1 + 0x5a4) = param_2 * 0.02;
  if ((*(byte *)(param_1 + 0x5b8) & 0x40) == 0) {
    *(float *)(param_1 + 0x5a4) = -(param_2 * 0.02);
    return;
  }
  return;
}

