/*
 * Decompiled function
 * Entry address: 0x59b390
 * Signature: undefined FUN_0059b390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_0059b390(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = (float10)fcos((float10)param_1);
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = (float)fVar5;
  fVar2 = *in_ECX;
  fVar3 = in_ECX[4];
  in_ECX[4] = (float)(fVar4 * (float10)in_ECX[4] - (float10)fVar1 * (float10)in_ECX[5]);
  in_ECX[5] = (float)(fVar4 * (float10)in_ECX[5] + (float10)fVar1 * (float10)fVar3);
  fVar3 = in_ECX[8];
  in_ECX[8] = (float)(fVar4 * (float10)in_ECX[8] - (float10)fVar1 * (float10)in_ECX[9]);
  in_ECX[9] = (float)(fVar4 * (float10)in_ECX[9] + (float10)fVar1 * (float10)fVar3);
  fVar3 = in_ECX[0xc];
  in_ECX[0xc] = (float)(fVar4 * (float10)in_ECX[0xc] - (float10)fVar1 * (float10)in_ECX[0xd]);
  *in_ECX = (float)(fVar4 * (float10)*in_ECX - (float10)fVar1 * (float10)in_ECX[1]);
  in_ECX[0xd] = (float)(fVar4 * (float10)in_ECX[0xd] + (float10)fVar1 * (float10)fVar3);
  in_ECX[1] = (float)((float10)fVar1 * (float10)fVar2 + fVar4 * (float10)in_ECX[1]);
  return;
}

