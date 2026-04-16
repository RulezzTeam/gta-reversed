/*
 * Decompiled function
 * Entry address: 0x553010
 * Signature: undefined FUN_00553010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00553010(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *in_ECX;
  
  iVar4 = FUN_00821b40();
  iVar5 = FUN_00821b40();
  iVar6 = _rand();
  fVar1 = *in_ECX;
  iVar7 = _rand();
  fVar2 = in_ECX[1];
  iVar8 = _rand();
  iVar9 = FUN_00821b40();
  fVar3 = in_ECX[2];
  *param_1 = (float)(iVar6 % iVar4) + fVar1;
  param_1[1] = (float)(iVar7 % iVar5) + fVar2;
  param_1[2] = (float)(iVar8 % iVar9) + fVar3;
  return;
}

