/*
 * Decompiled function
 * Entry address: 0x41ccb0
 * Signature: undefined FUN_0041ccb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0041ccb0(float *param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    *param_1 = *(float *)(iVar1 + 0x10);
    param_1[1] = *(float *)(iVar1 + 0x14);
    param_1[2] = *(float *)(iVar1 + 0x18);
    return;
  }
  fVar2 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
  fVar3 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
  param_1[2] = 0.0;
  *param_1 = (float)-fVar3;
  param_1[1] = (float)fVar2;
  return;
}

