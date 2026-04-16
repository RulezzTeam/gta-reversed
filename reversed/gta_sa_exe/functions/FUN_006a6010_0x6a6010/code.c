/*
 * Decompiled function
 * Entry address: 0x6a6010
 * Signature: undefined FUN_006a6010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

float10 FUN_006a6010(void)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  
  pfVar1 = *(float **)(in_ECX + 0x14);
  fVar2 = SQRT((float10)pfVar1[1] * (float10)pfVar1[1] + (float10)*pfVar1 * (float10)*pfVar1);
  if (pfVar1[10] < 0.0) {
    fVar2 = fVar2 * (float10)-1.0;
  }
  fVar2 = (float10)fpatan((float10)pfVar1[2],fVar2);
  return fVar2 * (float10)57.295776;
}

