/*
 * Decompiled function
 * Entry address: 0x7ee2d0
 * Signature: undefined FUN_007ee2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007ee2d0(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 2;
  pfVar2 = (float *)(param_1 + 0x94);
  iVar3 = 6;
  do {
    iVar3 = iVar3 + -1;
    fVar1 = (pfVar2[2] * param_2[2] + *pfVar2 * *param_2 + pfVar2[1] * param_2[1]) - pfVar2[3];
    if (param_2[3] < fVar1) {
      return 0;
    }
    if (-param_2[3] < fVar1) {
      uVar4 = 1;
    }
    pfVar2 = pfVar2 + 5;
  } while (iVar3 != 0);
  return uVar4;
}

