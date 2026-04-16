/*
 * Decompiled function
 * Entry address: 0x4335e0
 * Signature: undefined FUN_004335e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_004335e0(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  fVar3 = SQRT(param_6 * param_6 + param_5 * param_5);
  if (0.13 < fVar3) {
    fVar3 = 0.13 / fVar3;
    param_5 = fVar3 * param_5;
    param_6 = fVar3 * param_6;
  }
  param_3 = param_5 * 60.0 + param_3;
  param_4 = param_6 * 60.0 + param_4;
  *(undefined1 *)(param_1 + 0x3b9) = 2;
  FUN_00433280(param_1,0,param_3,param_4,param_7,param_8,param_9,param_10);
  iVar4 = *(int *)(param_1 + 0x14);
  pfVar1 = (float *)(iVar4 + 0x30);
  iVar5 = iVar4 + 0x30;
  if (iVar4 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar5 = param_1 + 4;
    iVar4 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar4 + 0x30);
    iVar4 = iVar4 + 0x30;
  }
  if ((param_3 - *pfVar2) * (param_3 - *pfVar1) +
      (param_4 - *(float *)(iVar5 + 4)) * (param_4 - *(float *)(iVar4 + 4)) < 25.0) {
    *(byte *)(param_1 + 0x3ba) = ((*(char *)(param_1 + 0x3ba) != '\x12') - 1U & 0xd) + 6;
  }
  return;
}

