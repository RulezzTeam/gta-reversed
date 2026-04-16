/*
 * Decompiled function
 * Entry address: 0x59b060
 * Signature: undefined FUN_0059b060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

void FUN_0059b060(float param_1)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_1);
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  fVar2 = (float10)fsin((float10)param_1);
  in_ECX[5] = (float)fVar1;
  in_ECX[6] = (float)fVar2;
  in_ECX[9] = (float)-fVar2;
  in_ECX[10] = (float)fVar1;
  return;
}

