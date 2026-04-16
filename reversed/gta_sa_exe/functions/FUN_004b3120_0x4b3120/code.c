/*
 * Decompiled function
 * Entry address: 0x4b3120
 * Signature: undefined FUN_004b3120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined1 FUN_004b3120(int param_1)

{
  float *pfVar1;
  
  if ((*(uint *)(param_1 + 0x1c) & 0x400000) != 0) {
    return 1;
  }
  pfVar1 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
  if ((2.0 <= pfVar1[5] - pfVar1[2]) ||
     ((6.0 <= ABS(pfVar1[3] - *pfVar1) && (6.0 <= ABS(pfVar1[4] - pfVar1[1]))))) {
    if (6.0 <= ABS(pfVar1[3] - *pfVar1)) {
      return 0;
    }
    if (6.0 <= ABS(pfVar1[4] - pfVar1[1])) {
      return 0;
    }
  }
  return 1;
}

