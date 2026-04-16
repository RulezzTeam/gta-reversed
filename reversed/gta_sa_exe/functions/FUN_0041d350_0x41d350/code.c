/*
 * Decompiled function
 * Entry address: 0x41d350
 * Signature: undefined FUN_0041d350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0041ce30 @ 0x41ce30 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

float10 FUN_0041d350(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  FUN_0041ce30(param_1,param_2,0,1);
  iVar3 = *(int *)(param_1 + 0x14);
  *(byte *)(param_1 + 0x42c) = *(byte *)(param_1 + 0x42c) | 4;
  *(undefined1 *)(param_1 + 0x3d0) = 10;
  pfVar1 = (float *)(iVar3 + 0x30);
  iVar4 = iVar3 + 0x30;
  if (iVar3 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar4 = param_1 + 4;
    param_1 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar3 + 0x30);
    param_1 = iVar3 + 0x30;
  }
  return SQRT(((float10)*pfVar1 - (float10)*param_2) * ((float10)*pfVar2 - (float10)*param_2) +
              ((float10)*(float *)(iVar4 + 4) - (float10)param_2[1]) *
              ((float10)*(float *)(param_1 + 4) - (float10)param_2[1]));
}

