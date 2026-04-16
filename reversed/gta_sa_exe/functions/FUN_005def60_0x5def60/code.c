/*
 * Decompiled function
 * Entry address: 0x5def60
 * Signature: undefined FUN_005def60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_005def60(float *param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)fpatan(-(float10)*param_1,(float10)param_1[1]);
  fVar2 = (fVar2 - (float10)*(float *)(in_ECX + 0x558)) + (float10)0.7853982;
  if (fVar2 < (float10)0.0) {
    do {
      fVar2 = fVar2 + (float10)6.2831855;
    } while (fVar2 < (float10)0.0);
  }
  iVar1 = FUN_00821b40();
  if (3 < iVar1) {
    iVar1 = iVar1 + (-4 - (iVar1 - 4U & 0xfffffffc));
  }
  return iVar1;
}

