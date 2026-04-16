/*
 * Decompiled function
 * Entry address: 0x552ee0
 * Signature: undefined FUN_00552ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_00552ee0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *in_ECX;
  
  iVar3 = FUN_00821b40();
  iVar4 = _rand();
  fVar1 = *in_ECX;
  iVar5 = _rand();
  iVar6 = FUN_00821b40();
  fVar2 = in_ECX[1];
  *param_1 = (float)(iVar4 % iVar3) + fVar1;
  param_1[1] = (float)(iVar5 % iVar6) + fVar2;
  return;
}

