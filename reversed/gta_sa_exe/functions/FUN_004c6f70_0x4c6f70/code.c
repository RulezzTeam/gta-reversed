/*
 * Decompiled function
 * Entry address: 0x4c6f70
 * Signature: undefined FUN_004c6f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c6d90 @ 0x4c6d90 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: thunk_FUN_01567080 @ 0x40fcf0 | (global)
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004c6f70(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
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
    return *(undefined4 *)(in_ECX + 0x34);
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x34) + 0x2c);
  uVar2 = FUN_00734a40(param_1);
  puVar1 = DAT_00b72924;
  puVar9 = DAT_00b72920;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  fStack_10 = 0.0;
  FUN_007f2070(DAT_00b72920,*(int *)(param_1 + 4) + 0x10);
  param_1 = 0;
  pfVar7 = (float *)&DAT_008a6318;
  do {
    fStack_20 = *pfVar7;
    fStack_24 = pfVar7[-1];
    fStack_1c = pfVar7[1];
    puVar8 = puVar9;
    puVar10 = puVar1;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar4 = FUN_007c51a0(uVar2,pfVar7[-3]);
    iVar3 = FUN_007c5120(uVar2);
    FUN_007f25a0(puVar1,iVar4 * 0x40 + iVar3,1);
    FUN_007edd90(&fStack_24,&fStack_24,1,puVar1);
    pfVar5 = (float *)(*(int *)(iVar6 + 8) + param_1);
    *pfVar5 = fStack_24;
    pfVar5[1] = fStack_20;
    pfVar7 = pfVar7 + 7;
    param_1 = param_1 + 0x14;
    pfVar5[2] = fStack_1c;
  } while ((int)pfVar7 < 0x8a6468);
  fStack_20 = fStack_14;
  fStack_24 = fStack_18;
  fStack_1c = fStack_10;
  puVar8 = puVar1;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar6 = FUN_007c51a0(uVar2,3);
  iVar4 = FUN_007c5120(uVar2);
  FUN_007f25a0(puVar1,iVar4 + iVar6 * 0x40,1);
  FUN_007edd90(&fStack_24,&fStack_24,1,puVar1);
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

