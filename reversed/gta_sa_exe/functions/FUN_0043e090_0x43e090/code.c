/*
 * Decompiled function
 * Entry address: 0x43e090
 * Signature: undefined FUN_0043e090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_0043e090(float *param_1)

{
  int in_ECX;
  
  *param_1 = (*(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 8)) * 0.5;
  param_1[1] = (*(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0xc)) * 0.5;
  param_1[2] = *(float *)(in_ECX + 0x18);
  return;
}

