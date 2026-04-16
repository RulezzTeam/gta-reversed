/*
 * Decompiled function
 * Entry address: 0x616000
 * Signature: undefined FUN_00616000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00614580 @ 0x614580 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_00616000(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  
  if (((*(byte *)(param_1 + 0x2f) == DAT_00b72914) || (*(byte *)(param_1 + 0x2f) == 0xd)) &&
     (*(char *)(param_1 + 0x1c) < '\0')) {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar2 = (float *)(param_1 + 4);
    }
    else {
      pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    if (((int)*(short *)(param_1 + 0x22) == (uint)DAT_008cd6ac) ||
       ((int)*(short *)(param_1 + 0x22) == (uint)DAT_008cd6b0)) {
      fVar1 = 750.0;
    }
    else {
      fVar1 = 80.0;
    }
    if (SQRT((*pfVar2 - *param_2) * (*pfVar2 - *param_2) +
             (pfVar2[1] - param_2[1]) * (pfVar2[1] - param_2[1]) +
             (pfVar2[2] - param_2[2]) * (pfVar2[2] - param_2[2])) < fVar1) {
      FUN_00614580(param_1);
    }
  }
  return;
}

