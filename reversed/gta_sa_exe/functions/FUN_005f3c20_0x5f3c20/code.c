/*
 * Decompiled function
 * Entry address: 0x5f3c20
 * Signature: undefined FUN_005f3c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1600 @ 0x5f1600 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005f3c20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [48];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = param_1 + 4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14) + 0x30;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar4 + 8),param_2,&fStack_60);
  if (*(int *)(param_1 + 0x14) == 0) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 0x14) + 0x30;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  thunk_FUN_00403aa0(uVar1,param_2,auStack_30);
  FUN_005f1600(uVar1,auStack_30,&fStack_6c);
  fVar3 = (fStack_60 - fStack_6c) * (fStack_60 - fStack_6c) +
          (fStack_5c - fStack_68) * (fStack_5c - fStack_68) +
          (fStack_58 - fStack_64) * (fStack_58 - fStack_64);
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = fVar3;
  }
  fVar3 = (fStack_54 - fStack_6c) * (fStack_54 - fStack_6c) +
          (fStack_50 - fStack_68) * (fStack_50 - fStack_68) +
          (fStack_4c - fStack_64) * (fStack_4c - fStack_64);
  if (fVar2 < fVar3) {
    fVar2 = fVar3;
  }
  fVar3 = (fStack_48 - fStack_6c) * (fStack_48 - fStack_6c) +
          (fStack_44 - fStack_68) * (fStack_44 - fStack_68) +
          (fStack_40 - fStack_64) * (fStack_40 - fStack_64);
  if (fVar2 < fVar3) {
    fVar2 = fVar3;
  }
  fVar3 = (fStack_3c - fStack_6c) * (fStack_3c - fStack_6c) +
          (fStack_38 - fStack_68) * (fStack_38 - fStack_68) +
          (fStack_34 - fStack_64) * (fStack_34 - fStack_64);
  if (fVar2 < fVar3) {
    fVar2 = fVar3;
  }
  FUN_0040fd10(SQRT(fVar2) * 1.1,&fStack_6c,0,0,0xff);
  return;
}

