/*
 * Decompiled function
 * Entry address: 0x4c7170
 * Signature: undefined FUN_004c7170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c6d90 @ 0x4c6d90 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: thunk_FUN_01567080 @ 0x40fcf0 | (global)
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004c7170(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    FUN_004c6d90(param_1);
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x34) + 0x2c);
  uVar1 = FUN_00734a40(param_1);
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  fStack_10 = 0.0;
  iVar6 = 0;
  pfVar7 = (float *)&DAT_008a6318;
  do {
    fStack_24 = pfVar7[-1];
    fStack_20 = *pfVar7;
    fStack_1c = pfVar7[1];
    iVar2 = FUN_007c51a0(uVar1,pfVar7[-3]);
    iVar3 = FUN_007c5120(uVar1);
    FUN_007edd90(&fStack_24,&fStack_24,1,iVar2 * 0x40 + iVar3);
    pfVar4 = (float *)(*(int *)(iVar5 + 8) + iVar6);
    *pfVar4 = fStack_24;
    pfVar4[1] = fStack_20;
    pfVar7 = pfVar7 + 7;
    iVar6 = iVar6 + 0x14;
    pfVar4[2] = fStack_1c;
  } while ((int)pfVar7 < 0x8a6468);
  fStack_24 = fStack_18;
  fStack_20 = fStack_14;
  fStack_1c = fStack_10;
  iVar5 = FUN_007c51a0(uVar1,3);
  iVar6 = FUN_007c5120(uVar1);
  FUN_007edd90(&fStack_24,&fStack_24,1,iVar6 + iVar5 * 0x40);
  thunk_FUN_01567080(0x3fc00000,&fStack_24);
  fStack_18 = fStack_24 + 1.2;
  fStack_14 = fStack_20 + 1.2;
  fStack_10 = fStack_1c + 1.2;
  fStack_c = fStack_24 - 1.2;
  fStack_8 = fStack_20 - 1.2;
  fStack_4 = fStack_1c - 1.2;
  thunk_FUN_01563af0(&fStack_c,&fStack_18);
  return *(undefined4 *)(in_ECX + 0x34);
}

