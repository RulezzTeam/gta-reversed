/*
 * Decompiled function
 * Entry address: 0x5a6040
 * Signature: undefined FUN_005a6040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a4220 @ 0x5a4220 | (global)
 * CALLEE: thunk_FUN_015670a0 @ 0x40e3a0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_005a5f70 @ 0x5a5f70 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_007f39f0 @ 0x7f39f0 | (global)
 * CALLEE: FUN_005a5730 @ 0x5a5730 | (global)
 * CALLEE: FUN_005a5bc0 @ 0x5a5bc0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_005a59c0 @ 0x5a59c0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * CALLEE: FUN_007f3980 @ 0x7f3980 | (global)
 * CALLEE: FUN_005a5820 @ 0x5a5820 | (global)
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_005a6040(undefined4 param_1,undefined4 *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int *piVar13;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar3 = param_2;
  iVar10 = 0;
  iVar2 = FUN_005a4220(param_2[4]);
  thunk_FUN_015670a0();
  puVar3 = puVar3 + 5;
  bVar12 = false;
  bVar11 = true;
  iVar8 = 4;
  do {
    if (bVar12 == bVar11) {
      piVar13 = &iStack_8;
      uVar5 = FUN_0053cf30(PTR_s_player_torso_008d0a4c,piVar13);
    }
    else {
      uVar5 = *puVar3;
      piVar13 = &iStack_c;
    }
    iVar10 = FUN_005a5f70(iVar10,iVar2,uVar5,piVar13);
    iVar9 = iVar8 + 1;
    puVar3 = puVar3 + 1;
    bVar12 = SBORROW4(iVar9,0xc);
    bVar11 = iVar8 + -0xb < 0;
    iVar8 = iVar9;
    iVar2 = iStack_c;
  } while (iVar9 < 0xd);
  if (param_4 < 0.0) {
    param_3 = param_3 + param_4;
    param_4 = 0.0;
  }
  thunk_FUN_0040ea15(1);
  iStack_10 = FUN_005a4220(*param_2);
  thunk_FUN_015670a0();
  if (*(char *)(iStack_8 + DAT_00c8800c[1]) < '\0') {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*DAT_00c8800c + iStack_8 * 0xc);
  }
  uVar5 = *puVar3;
  iStack_4 = FUN_007f39f0(uVar5,PTR_DAT_008d0a5c);
  uVar4 = FUN_007f39f0(uVar5,PTR_s_torso_fat_008d0a60);
  uVar5 = FUN_007f39f0(uVar5,PTR_s_torso_ripped_008d0a64);
  uVar6 = FUN_005a5730(iStack_4);
  if (iVar10 == 0) {
    FUN_005a59c0(uVar6,uVar4,uVar5,param_3,param_4,param_5,0x6c);
  }
  else {
    FUN_005a5bc0(uVar6,uVar4,uVar5,param_3,param_4,param_5,0x6c,iVar10);
    FUN_007f3820(iVar10);
  }
  FUN_004089a0(iStack_8 + 20000);
  uVar5 = FUN_0053cf30(PTR_s_player_legs_008d0a50,&iStack_4);
  FUN_005a5f70(uVar6,iStack_10,uVar5);
  FUN_007f38a0(uVar6,PTR_DAT_008d0a7c);
  FUN_007f3980(param_1,uVar6);
  thunk_FUN_0040ea15(1);
  iStack_10 = FUN_005a4220(param_2[2]);
  thunk_FUN_015670a0();
  iVar8 = iStack_4;
  if (*(char *)(iStack_4 + DAT_00c8800c[1]) < '\0') {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*DAT_00c8800c + iStack_4 * 0xc);
  }
  uVar5 = *puVar3;
  uVar4 = FUN_007f39f0(uVar5,PTR_DAT_008d0a68);
  uVar6 = FUN_007f39f0(uVar5,PTR_s_legs_fat_008d0a6c);
  iStack_4 = FUN_007f39f0(uVar5,PTR_s_legs_ripped_008d0a70);
  uVar5 = FUN_005a5730(uVar4);
  FUN_005a59c0(uVar5,uVar6,iStack_4,param_3,param_4,param_5,0x6c);
  FUN_004089a0(iVar8 + 20000);
  puVar3 = param_2;
  iVar8 = param_2[1];
  if (iVar8 == 0) {
    puVar7 = &param_2;
    iVar8 = FUN_0053cf30(PTR_s_player_face_008d0a54,puVar7);
  }
  else {
    puVar7 = &param_2;
  }
  FUN_005a5f70(uVar5,iStack_10,iVar8,puVar7);
  FUN_007f38a0(uVar5,PTR_DAT_008d0a88);
  FUN_007f3980(param_1,uVar5);
  thunk_FUN_0040ea15(1);
  if (puVar3[3] == 0) {
    uVar5 = FUN_0053cf30(PTR_s_player_feet_008d0a58);
    iStack_8 = FUN_005a4220(uVar5);
  }
  else {
    iStack_8 = FUN_005a4220(puVar3[3]);
  }
  thunk_FUN_015670a0();
  if (*(char *)((int)param_2 + DAT_00c8800c[1]) < '\0') {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)(*DAT_00c8800c + (int)param_2 * 0xc);
  }
  uVar5 = *puVar7;
  iVar8 = FUN_007f39f0(uVar5,PTR_DAT_008d0a74);
  iVar2 = FUN_007f39f0(uVar5,PTR_s_face_fat_008d0a78);
  if (iVar8 == 0) {
    uVar5 = FUN_00734940(uVar5);
    uVar5 = FUN_005a5730(uVar5);
  }
  else {
    uVar5 = FUN_005a5730(iVar8);
    if (iVar2 != 0) {
      fVar1 = param_3 + param_4 + param_5;
      FUN_005a5820(uVar5,iVar2,(param_3 + param_5) / fVar1,param_4 / fVar1,0x6c);
    }
  }
  FUN_004089a0(param_2 + 5000);
  FUN_007f38a0(uVar5,PTR_DAT_008d0a80);
  FUN_007f3980(param_1,uVar5);
  uVar5 = FUN_005a5f70(0,iStack_8,puVar3[0xd],&iStack_10);
  FUN_007f38a0(uVar5,PTR_DAT_008d0a8c);
  FUN_007f3980(param_1,uVar5);
  iVar8 = FUN_005a5f70(0,iStack_10,puVar3[0xe],&iStack_c);
  if (iVar8 != 0) {
    FUN_007f38a0(iVar8,PTR_DAT_008d0a90);
    FUN_007f3980(param_1,iVar8);
  }
  iVar8 = FUN_005a5f70(0,iStack_c,puVar3[0xf],&iStack_10);
  if (iVar8 != 0) {
    FUN_007f38a0(iVar8,PTR_DAT_008d0a94);
    FUN_007f3980(param_1,iVar8);
  }
  iVar8 = FUN_005a5f70(0,iStack_10,puVar3[0x10],&iStack_c);
  if (iVar8 != 0) {
    FUN_007f38a0(iVar8,PTR_DAT_008d0a98);
    FUN_007f3980(param_1,iVar8);
  }
  iVar8 = FUN_005a5f70(0,iStack_c,puVar3[0x11],&iStack_10);
  if (iVar8 != 0) {
    FUN_007f38a0(iVar8,PTR_DAT_008d0a9c);
    FUN_007f3980(param_1,iVar8);
  }
  iVar8 = iStack_10;
  if (iStack_10 != -1) {
    thunk_FUN_0040ea15(1);
    if (*(char *)(iVar8 + DAT_00c8800c[1]) < '\0') {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(*DAT_00c8800c + iVar8 * 0xc);
    }
    uVar5 = FUN_00734940(*puVar3);
    iVar2 = FUN_005a5730(uVar5);
    FUN_004089a0(iVar8 + 20000);
    if (iVar2 != 0) {
      FUN_007f38a0(iVar2,PTR_DAT_008d0aa0);
      FUN_007f3980(param_1,iVar2);
    }
  }
  return;
}

