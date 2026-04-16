/*
 * Decompiled function
 * Entry address: 0x422620
 * Signature: undefined FUN_00422620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: uint | uint
 */

float10 FUN_00422620(int param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  short *psVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 0x14);
  psVar6 = (short *)((param_2 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + (param_2 >> 10 & 0x3f) * 4));
  pfVar1 = (float *)(iVar3 + 0x30);
  iVar7 = iVar3 + 0x30;
  if (iVar3 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar7 = param_1 + 4;
    param_1 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar3 + 0x30);
    param_1 = iVar3 + 0x30;
  }
  fVar4 = (float)(int)psVar6[1] * 0.125;
  fVar5 = (float)(int)*psVar6 * 0.125;
  fVar4 = SQRT((fVar5 - *pfVar2) * (fVar5 - *pfVar1) +
               (fVar4 - *(float *)(iVar7 + 4)) * (fVar4 - *(float *)(param_1 + 4)));
  if (5.0 <= fVar4) {
    if (15.0 <= fVar4) {
      return (float10)1.0;
    }
    return ((float10)fVar4 - (float10)5.0) * (float10)0.05 + (float10)0.5;
  }
  return (float10)0.5;
}

