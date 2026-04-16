/*
 * Decompiled function
 * Entry address: 0x5fdf90
 * Signature: undefined FUN_005fdf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005fdf90(float *param_1)

{
  int iVar1;
  int *in_ECX;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = *in_ECX;
  iVar3 = *(int *)(iVar1 + 0x14) + 0x30;
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar3 = iVar1 + 4;
  }
  pfVar2 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar2 = (float *)(iVar1 + 4);
  }
  fVar4 = (float10)fpatan(-((float10)*param_1 - (float10)*pfVar2),
                          (float10)param_1[1] - (float10)*(float *)(iVar3 + 4));
  if (fVar4 <= (float10)*(float *)(iVar1 + 0x558) + (float10)3.1415927) {
    if (fVar4 < (float10)*(float *)(iVar1 + 0x558) - (float10)3.1415927) {
      fVar4 = fVar4 + (float10)6.2831855;
    }
  }
  else {
    fVar4 = fVar4 - (float10)6.2831855;
  }
  fVar4 = fVar4 - (float10)*(float *)(iVar1 + 0x558);
  if (fVar4 <= (float10)0.7853982) {
    if ((float10)-1.0471976 <= fVar4) {
      return;
    }
    fVar4 = fVar4 - (float10)-1.0471976;
    if (fVar4 < (float10)-0.34906587) {
      fVar4 = (float10)-0.34906587;
    }
  }
  else {
    fVar4 = fVar4 - (float10)0.7853982;
    if ((float10)0.7853982 < fVar4) {
      fVar4 = (float10)0.7853982;
    }
  }
  if (fVar4 == (float10)0.0) {
    return;
  }
  if (DAT_008d2354 != '\0') {
    FUN_007eb7c0(*(undefined4 *)(*(int *)(iVar1 + 0x4cc) + 0x10),&DAT_008d232c,
                 (float)(fVar4 * (float10)0.5) * 57.295776,2);
    fVar4 = (float10)(float)(fVar4 * (float10)0.5);
  }
  FUN_007eb7c0(*(undefined4 *)(*(int *)(*in_ECX + 0x48c) + 0x10),&DAT_008d232c,
               (float)(fVar4 * (float10)57.295776),2);
  return;
}

