/*
 * Decompiled function
 * Entry address: 0x59b2c0
 * Signature: undefined FUN_0059b2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_0059b2c0(float param_1)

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
  in_ECX[4] = (float)(fVar4 * (float10)in_ECX[4] + (float10)fVar1 * (float10)in_ECX[6]);
  in_ECX[6] = (float)(fVar4 * (float10)in_ECX[6] - (float10)fVar1 * (float10)fVar3);
  fVar3 = in_ECX[8];
  in_ECX[8] = (float)(fVar4 * (float10)in_ECX[8] + (float10)fVar1 * (float10)in_ECX[10]);
  in_ECX[10] = (float)(fVar4 * (float10)in_ECX[10] - (float10)fVar1 * (float10)fVar3);
  fVar3 = in_ECX[0xc];
  in_ECX[0xc] = (float)(fVar4 * (float10)in_ECX[0xc] + (float10)fVar1 * (float10)in_ECX[0xe]);
  *in_ECX = (float)(fVar4 * (float10)*in_ECX + fVar5 * (float10)in_ECX[2]);
  in_ECX[0xe] = (float)(fVar4 * (float10)in_ECX[0xe] - (float10)fVar1 * (float10)fVar3);
  in_ECX[2] = (float)(fVar4 * (float10)in_ECX[2] - (float10)fVar1 * (float10)fVar2);
  return;
}

