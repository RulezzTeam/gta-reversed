/*
 * Decompiled function
 * Entry address: 0x4b2850
 * Signature: undefined FUN_004b2850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_004b2850(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  float10 fVar6;
  
  if (param_1 != 0.0) {
    iVar4 = (**(code **)(*in_ECX + 0x28))();
    if ((float)iVar4 != param_1) goto LAB_004b2879;
  }
  fVar6 = (float10)(**(code **)(*in_ECX + 0x30))();
  if (fVar6 == (float10)0.0) {
LAB_004b2879:
    return (float10)0.0;
  }
  param_1 = 1000.0;
  iVar4 = (**(code **)(*in_ECX + 4))();
  if (iVar4 == 0x3e) {
    fVar1 = *param_2 - (float)in_ECX[8];
    fVar3 = param_2[1] - (float)in_ECX[9];
    fVar2 = param_2[2] - (float)in_ECX[10];
  }
  else {
    iVar4 = (**(code **)(*in_ECX + 0x28))();
    if (iVar4 == 0) goto LAB_004b2915;
    iVar4 = (**(code **)(*in_ECX + 0x28))();
    if (*(int *)(iVar4 + 0x14) == 0) {
      pfVar5 = (float *)(iVar4 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    fVar1 = *param_2 - *pfVar5;
    fVar3 = param_2[1] - pfVar5[1];
    fVar2 = param_2[2] - pfVar5[2];
  }
  param_1 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  if (param_1 < 1.0) {
    param_1 = 1.0;
  }
LAB_004b2915:
  fVar6 = (float10)(**(code **)(*in_ECX + 0x30))();
  return (fVar6 - (float10)0.3010299956639812 * (float10)param_1 * (float10)param_1 * (float10)10.0)
         - (float10)param_1 * (float10)0.01;
}

