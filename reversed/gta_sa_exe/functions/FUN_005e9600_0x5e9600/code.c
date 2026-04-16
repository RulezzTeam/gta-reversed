/*
 * Decompiled function
 * Entry address: 0x5e9600
 * Signature: undefined FUN_005e9600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_005e9600(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x54);
  fVar2 = *(float *)(in_ECX + 0x54);
  iVar3 = _rand();
  return ((float10)fVar2 - (float10)-fVar1) * (float10)iVar3 * (float10)3.051851e-05 +
         (float10)-fVar1;
}

