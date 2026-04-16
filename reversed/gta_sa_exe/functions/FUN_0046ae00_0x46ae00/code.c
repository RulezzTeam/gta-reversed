/*
 * Decompiled function
 * Entry address: 0x46ae00
 * Signature: undefined FUN_0046ae00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_0046ae00(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) + *param_1;
  *(float *)(in_ECX + 0x34) = fVar2 + *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = fVar1 + *(float *)(in_ECX + 0x38);
  return;
}

