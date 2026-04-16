/*
 * Decompiled function
 * Entry address: 0x5b01e0
 * Signature: undefined FUN_005b01e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float[4] | float[4
 */

void FUN_005b01e0(undefined4 param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float afStack_10 [4];
  
  iVar2 = ((int)param_2 * 3 + -900) * 0x10;
  param_2 = *(float *)(&DAT_00968a54 + iVar2);
  afStack_10[0] = param_2;
  FUN_00749b70(param_1,&LAB_005b0130,afStack_10);
  if (param_2 < 20.0) {
    param_2 = 20.0;
  }
  if (param_2 < afStack_10[0]) {
    afStack_10[0] = param_2;
  }
  *(float *)(&DAT_00968a54 + iVar2) = afStack_10[0];
  fVar1 = -afStack_10[0];
  *(float *)(&DAT_00968a30 + iVar2) = fVar1;
  *(float *)(&DAT_00968a34 + iVar2) = fVar1;
  *(float *)(&DAT_00968a38 + iVar2) = fVar1;
  *(float *)(&DAT_00968a3c + iVar2) = afStack_10[0];
  *(float *)(&DAT_00968a40 + iVar2) = afStack_10[0];
  *(float *)(&DAT_00968a44 + iVar2) = afStack_10[0];
  return;
}

