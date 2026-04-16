/*
 * Decompiled function
 * Entry address: 0x59b1e0
 * Signature: undefined FUN_0059b1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0059b1e0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = (float10)fcos((float10)param_1);
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = (float)fVar5;
  fVar2 = *(float *)(in_ECX + 4);
  fVar3 = *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x14) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x14) -
              (float10)fVar1 * (float10)*(float *)(in_ECX + 0x18));
  *(float *)(in_ECX + 0x18) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x18) + (float10)fVar1 * (float10)fVar3);
  fVar3 = *(float *)(in_ECX + 0x24);
  *(float *)(in_ECX + 0x24) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x24) -
              (float10)fVar1 * (float10)*(float *)(in_ECX + 0x28));
  *(float *)(in_ECX + 0x28) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x28) + (float10)fVar1 * (float10)fVar3);
  fVar3 = *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x34) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x34) -
              (float10)fVar1 * (float10)*(float *)(in_ECX + 0x38));
  *(float *)(in_ECX + 4) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 4) -
              (float10)fVar1 * (float10)*(float *)(in_ECX + 8));
  *(float *)(in_ECX + 0x38) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 0x38) + (float10)fVar1 * (float10)fVar3);
  *(float *)(in_ECX + 8) =
       (float)(fVar4 * (float10)*(float *)(in_ECX + 8) + (float10)fVar1 * (float10)fVar2);
  return;
}

