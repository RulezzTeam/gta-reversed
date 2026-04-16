/*
 * Decompiled function
 * Entry address: 0x49f300
 * Signature: undefined FUN_0049f300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0049f300(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auStack_1c [28];
  
  pfVar1 = param_1;
  if (DAT_00b6f03c == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
      (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) +
      (*pfVar2 - *param_1) * (*pfVar2 - *param_1) <= 625.0) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3ecccccd,0x3df5c28f,0,0x3dcccccd);
    param_1 = (float *)0x0;
    do {
      FUN_004aa440(pfVar1,param_2,(float)(int)param_1 * 0.05,auStack_1c,0xbf800000,0x3f99999a,
                   0x3f19999a,0);
      param_1 = (float *)((int)param_1 + 1);
    } while ((int)param_1 < 4);
  }
  return;
}

