/*
 * Decompiled function
 * Entry address: 0x584d90
 * Signature: undefined FUN_00584d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00584d90(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (param_1 + -6) * 500;
  iVar4 = (5 - param_2) * 500;
  fVar1 = (float)iVar5;
  *param_3 = fVar1;
  fVar2 = (float)iVar4;
  param_3[1] = fVar2;
  fVar3 = (float)(iVar5 + 500);
  param_3[2] = fVar3;
  param_3[3] = fVar2;
  param_3[4] = fVar3;
  fVar2 = (float)(iVar4 + 500);
  param_3[5] = fVar2;
  param_3[6] = fVar1;
  param_3[7] = fVar2;
  return;
}

