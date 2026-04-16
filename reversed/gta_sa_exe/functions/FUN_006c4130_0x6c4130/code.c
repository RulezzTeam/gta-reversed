/*
 * Decompiled function
 * Entry address: 0x6c4130
 * Signature: undefined FUN_006c4130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_006c4130(float param_1)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  pfVar1 = *(float **)(in_ECX + 0x14);
  fVar2 = (float10)fsin((float10)param_1);
  pfVar1[2] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[8] = 0.0;
  pfVar1[9] = 0.0;
  pfVar1[10] = 1.0;
  *pfVar1 = (float)fVar2;
  fVar3 = (float10)fcos((float10)param_1);
  pfVar1[1] = (float)-fVar3;
  pfVar1[4] = (float)fVar3;
  pfVar1[5] = (float)fVar2;
  return;
}

