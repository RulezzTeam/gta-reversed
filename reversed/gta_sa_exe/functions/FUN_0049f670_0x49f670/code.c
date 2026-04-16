/*
 * Decompiled function
 * Entry address: 0x49f670
 * Signature: undefined FUN_0049f670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_0049f670(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined1 auStack_1c [28];
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar1[1] - param_1[1]) * (pfVar1[1] - param_1[1]) +
      (pfVar1[2] - param_1[2]) * (pfVar1[2] - param_1[2]) +
      (*pfVar1 - *param_1) * (*pfVar1 - *param_1) <= 625.0) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3ecccccd,0x3dcccccd,0,0x3dcccccd);
    FUN_004aa440(param_1,param_2,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
    FUN_004aa440(param_1,param_2,0x3d4ccccd,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
  }
  return;
}

