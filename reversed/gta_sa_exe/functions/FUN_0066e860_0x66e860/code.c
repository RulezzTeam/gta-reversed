/*
 * Decompiled function
 * Entry address: 0x66e860
 * Signature: undefined FUN_0066e860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0066e710 @ 0x66e710 | (global)
 * CALLEE: FUN_0065ef30 @ 0x65ef30 | (global)
 * CALLEE: FUN_0065f3a0 @ 0x65f3a0 | (global)
 * CALLEE: FUN_00669090 @ 0x669090 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_0066e860(int param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar1 == 0x2c0) {
    return in_ECX[2];
  }
  if ((0x1e < *(int *)(*(int *)(param_1 + 0x47c) + 0x274)) || (*(int *)in_ECX[8] < 1)) {
    return 0;
  }
  if ((in_ECX[10] & 2U) != 0) {
    iVar1 = (**(code **)(*in_ECX + 0x24))(param_1);
    return iVar1;
  }
  if (((in_ECX[10] & 8U) != 0) && (iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar1 == 200))
  {
    in_ECX[10] = in_ECX[10] & 0xffffff8f;
    return in_ECX[2];
  }
  if ((in_ECX[10] & 8U) == 0) goto LAB_0066ea20;
  if (((in_ECX[10] & 0x20U) == 0) ||
     (iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar1 != 0x39e)) {
    if (((*(byte *)(in_ECX + 10) & 0x40) != 0) &&
       (iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar1 == 0x39e)) {
      fVar2 = (float10)FUN_0066e710(param_1,0);
      if (fVar2 < (float10)0.0) {
        in_ECX[10] = in_ECX[10] & 0xffffffbf;
        fVar2 = (float10)FUN_0065ef30(in_ECX[5]);
        FUN_0065f3a0((float)fVar2);
        iVar1 = FUN_00669090(900,param_1);
        return iVar1;
      }
      goto LAB_0066e92b;
    }
  }
  else {
    fVar2 = (float10)FUN_0066e710(param_1,1);
    if (fVar2 < (float10)0.0) {
      fVar2 = (float10)FUN_0065ef30(in_ECX[5]);
    }
LAB_0066e92b:
    FUN_0065f3a0((float)fVar2);
  }
  if (((in_ECX[10] & 0x10U) != 0) && ((in_ECX[10] & 0x20U) == 0)) {
    fVar2 = (float10)FUN_0066e710(param_1,1);
    if ((float10)0.0 <= fVar2) {
      in_ECX[10] = in_ECX[10] & 0xffffffafU | 0x20;
      iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (iVar1 != 0x39e) {
        iVar1 = FUN_00669090(0x39e,param_1);
        FUN_0065f3a0((float)fVar2);
        return iVar1;
      }
      FUN_0065f3a0((float)fVar2);
    }
  }
LAB_0066ea20:
  return in_ECX[2];
}

