/*
 * Decompiled function
 * Entry address: 0x5f3730
 * Signature: undefined FUN_005f3730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_005f3730(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  undefined1 auStack_70 [4];
  float fStack_6c;
  float fStack_64;
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [48];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = param_1 + 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14) + 0x30;
  }
  uVar1 = *(undefined4 *)(iVar2 + 8);
  thunk_FUN_00403aa0(uVar1,param_2,auStack_30);
  FUN_005f1670(uVar1,auStack_30,auStack_60,auStack_70);
  iVar2 = *(int *)(param_1 + 0x14);
  pfVar3 = (float *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  fStack_6c = fStack_54 * *pfVar3 + fStack_4c * pfVar3[2] + fStack_50 * pfVar3[1] + fStack_6c;
  if (iVar2 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(iVar2 + 0x30);
  }
  fStack_64 = fStack_3c * *pfVar3 + fStack_34 * pfVar3[2] + fStack_38 * pfVar3[1] + fStack_64;
  if (0.0 < fStack_6c) {
    *param_3 = fStack_54;
    param_3[1] = fStack_50;
    param_3[2] = fStack_4c;
    return;
  }
  if (0.0 < fStack_64) {
    *param_3 = fStack_3c;
    param_3[1] = fStack_38;
    param_3[2] = fStack_34;
    return;
  }
  if (fStack_64 < fStack_6c) {
    *param_3 = fStack_54;
    param_3[1] = fStack_50;
    param_3[2] = fStack_4c;
    return;
  }
  *param_3 = fStack_3c;
  param_3[1] = fStack_38;
  param_3[2] = fStack_34;
  return;
}

