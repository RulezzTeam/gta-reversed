/*
 * Decompiled function
 * Entry address: 0x597740
 * Signature: undefined FUN_00597740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00593340 @ 0x593340 | (global)
 * CALLEE: FUN_00597240 @ 0x597240 | (global)
 * CALLEE: FUN_005917c0 @ 0x5917c0 | (global)
 * CALLEE: FUN_00591d20 @ 0x591d20 | (global)
 * CALLEE: FUN_00591220 @ 0x591220 | (global)
 * CALLEE: FUN_00593120 @ 0x593120 | (global)
 * CALLEE: FUN_005975c0 @ 0x5975c0 | (global)
 * CALLEE: FUN_005974e0 @ 0x5974e0 | (global)
 * CALLEE: FUN_00597430 @ 0x597430 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591c50 @ 0x591c50 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * CALLEE: FUN_005918e0 @ 0x5918e0 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4[3] | undefined4[3
 * TYPE: uint[32] | uint[32
 */

void FUN_00597740(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iStack_1a8;
  uint auStack_1a4 [32];
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar3 = *(int *)(in_ECX + 0x14);
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x7;
  puStack_44 = (undefined4 *)0x1;
  iStack_1c = ((uint)*(byte *)(iVar3 + 3) + (uint)*(byte *)(iVar3 + 2)) * 2;
  puStack_48 = (undefined4 *)0x2;
  puStack_4c = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)(*(char *)(iVar3 + 5) + -1);
  uStack_54 = 0x597773;
  FUN_00591700();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x1;
  puStack_48 = (undefined4 *)0x1;
  puStack_4c = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)(*(char *)(*(int *)(in_ECX + 0x14) + 5) + -2);
  uStack_54 = 0x59778f;
  FUN_00591700();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x1;
  puStack_48 = (undefined4 *)0x1;
  puStack_50 = (undefined4 *)(*(char *)(*(int *)(in_ECX + 0x14) + 5) + 1);
  puStack_4c = (undefined4 *)0x0;
  uStack_54 = 0x5977a9;
  FUN_00591700();
  puStack_3c = auStack_8;
  puStack_40 = auStack_4;
  puStack_44 = &uStack_18;
  puStack_48 = auStack_14;
  puStack_4c = &uStack_28;
  puStack_50 = (undefined4 *)0x0;
  uStack_54 = 0xffffffff;
  uStack_58 = 1;
  uStack_5c = 0;
  uStack_60 = 0xffffffff;
  uStack_64 = 2;
  iStack_68 = 2;
  uStack_20 = 0xffffffff;
  uStack_6c = 0x5977df;
  iVar3 = FUN_00593340();
  if (iVar3 != 0) {
    puStack_3c = (undefined1 *)0x0;
    puStack_40 = (undefined1 *)uStack_18;
    puStack_44 = (undefined4 *)auStack_14[0];
    puStack_48 = (undefined4 *)uStack_28;
    puStack_4c = (undefined4 *)0x5977fb;
    FUN_00597240();
    uStack_20 = uStack_28;
  }
  puStack_3c = (undefined1 *)0x1;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)uStack_28;
  puStack_4c = (undefined4 *)0x597815;
  FUN_005917c0();
  iVar8 = *(byte *)(*(int *)(in_ECX + 0x14) + 2) - 2;
  iVar7 = 1;
  iVar3 = *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2;
  if (0 < iVar8) {
    do {
      puStack_3c = (undefined1 *)0x0;
      puStack_40 = (undefined1 *)0x3;
      puStack_44 = (undefined4 *)0x1;
      puStack_48 = (undefined4 *)0x1;
      uStack_54 = 0x597841;
      puStack_50 = (undefined4 *)iVar7;
      puStack_4c = (undefined4 *)iVar3;
      FUN_00591700();
      puStack_3c = (undefined1 *)0x0;
      puStack_40 = (undefined1 *)0x3;
      puStack_44 = (undefined4 *)0x1;
      puStack_48 = (undefined4 *)0x1;
      puStack_4c = (undefined4 *)0x1;
      uStack_54 = 0x597853;
      puStack_50 = (undefined4 *)iVar7;
      FUN_00591700();
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar8);
  }
  iVar7 = 1;
  if (0 < iVar3) {
    do {
      puStack_3c = (undefined1 *)0x0;
      puStack_40 = (undefined1 *)0x3;
      puStack_44 = (undefined4 *)0x1;
      puStack_48 = (undefined4 *)0x1;
      puStack_50 = (undefined4 *)0x1;
      uStack_54 = 0x597873;
      puStack_4c = (undefined4 *)iVar7;
      FUN_00591700();
      puStack_3c = (undefined1 *)0x0;
      puStack_40 = (undefined1 *)0x3;
      puStack_44 = (undefined4 *)0x1;
      puStack_48 = (undefined4 *)0x1;
      uStack_54 = 0x597884;
      puStack_50 = (undefined4 *)iVar8;
      puStack_4c = (undefined4 *)iVar7;
      FUN_00591700();
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x0;
  puStack_44 = (undefined4 *)0x1;
  puStack_48 = (undefined4 *)0x1;
  puStack_4c = (undefined4 *)0x597898;
  FUN_00591d20();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x0;
  puStack_48 = (undefined4 *)0x1;
  puStack_4c = (undefined4 *)0x5978a6;
  puStack_44 = (undefined4 *)iVar3;
  FUN_00591d20();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x0;
  puStack_44 = (undefined4 *)0x1;
  puStack_4c = (undefined4 *)0x5978b4;
  puStack_48 = (undefined4 *)iVar8;
  FUN_00591d20();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x0;
  puStack_4c = (undefined4 *)0x5978c1;
  puStack_48 = (undefined4 *)iVar8;
  puStack_44 = (undefined4 *)iVar3;
  FUN_00591d20();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x5978d0;
  FUN_005917c0();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)0x2;
  puStack_4c = (undefined4 *)0x5978df;
  FUN_005917c0();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)0x1;
  puStack_4c = (undefined4 *)0x5978ee;
  FUN_005917c0();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x2;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)0x3;
  puStack_4c = (undefined4 *)0x5978fd;
  FUN_005917c0();
  puStack_3c = (undefined1 *)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  puStack_40 = (undefined1 *)0x0;
  puStack_44 = (undefined4 *)0x2;
  puStack_48 = (undefined4 *)0x597914;
  cVar2 = FUN_00591220();
  puStack_3c = (undefined1 *)0x0;
  puStack_40 = (undefined1 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)auStack_24;
  puStack_50 = &uStack_28;
  uStack_54 = 0;
  uStack_58 = 0xffffffff;
  uStack_5c = 0xffffffff;
  uStack_60 = 1;
  uStack_64 = 0;
  iStack_68 = (int)cVar2;
  uStack_6c = 0;
  uStack_70 = 2;
  *(char *)(in_ECX + 0x791) = cVar2;
  iStack_74 = 0x597945;
  iStack_74 = FUN_00593120();
  if (iStack_74 != 0) {
    iStack_78 = uStack_5c;
    iStack_7c = uStack_60;
    iStack_80 = 0x59795b;
    FUN_005975c0();
    iStack_74 = 0;
    iStack_78 = 0;
    iStack_7c = 0;
    iStack_80 = 0;
    puStack_84 = (undefined4 *)0x0;
    puStack_88 = (undefined4 *)0x0;
    uStack_8c = 2;
    uStack_90 = uStack_5c;
    uStack_94 = uStack_60;
    uStack_98 = 1;
    iStack_9c = 0;
    iStack_a0 = 0xffffffff;
    uStack_a4 = 4;
    uStack_a8 = 2;
    iStack_ac = 0x597984;
    iStack_9c = FUN_00593120();
    if (iStack_9c == 0) {
      uStack_8c = 3;
      uStack_90 = uStack_5c;
      uStack_94 = uStack_60;
      uStack_98 = 1;
      iStack_a0 = 0xffffffff;
      uStack_a4 = 4;
      uStack_a8 = 2;
      iStack_ac = 0x5979aa;
      puStack_88 = (undefined4 *)iStack_9c;
      puStack_84 = (undefined4 *)iStack_9c;
      iStack_80 = iStack_9c;
      iStack_7c = iStack_9c;
      iStack_78 = iStack_9c;
      iStack_74 = iStack_9c;
      FUN_00593120();
    }
  }
  iStack_a0 = (int)*(char *)(in_ECX + 0x791);
  iStack_74 = 0;
  iStack_78 = 0;
  iStack_7c = 0;
  iStack_80 = 0;
  puStack_84 = &uStack_5c;
  puStack_88 = &uStack_60;
  uStack_8c = 0;
  uStack_90 = 0xffffffff;
  uStack_94 = 0xffffffff;
  uStack_98 = 1;
  iStack_9c = 0;
  uStack_a4 = 1;
  uStack_a8 = 2;
  iStack_ac = 0x5979d9;
  iStack_ac = FUN_00593120();
  if (iStack_ac != 0) {
    uStack_b0 = uStack_94;
    uStack_b4 = uStack_98;
    uStack_b8 = 0x5979ef;
    FUN_005974e0();
  }
  iStack_d8 = (int)*(char *)(in_ECX + 0x791);
  iStack_ac = 0;
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_b8 = 0;
  puStack_bc = &uStack_94;
  puStack_c0 = &uStack_98;
  iStack_c4 = 0;
  iStack_c8 = -1;
  uStack_cc = 0xffffffff;
  uStack_d0 = 1;
  uStack_d4 = 0;
  uStack_dc = 1;
  uStack_e0 = 2;
  iStack_e4 = 0x597a1e;
  iStack_e4 = FUN_00593120();
  if (iStack_e4 != 0) {
    uStack_e8 = uStack_cc;
    puStack_ec = (undefined4 *)uStack_d0;
    puStack_f0 = (undefined4 *)0x597a34;
    FUN_005974e0();
  }
  if (0x1c < iStack_c4) {
    iStack_110 = (int)*(char *)(in_ECX + 0x791);
    iStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = (undefined4 *)0x0;
    puStack_f0 = (undefined4 *)0x0;
    puStack_f4 = &uStack_cc;
    puStack_f8 = &uStack_d0;
    uStack_fc = 0;
    uStack_100 = 0xffffffff;
    uStack_104 = 0xffffffff;
    uStack_108 = 1;
    uStack_10c = 0;
    uStack_114 = 1;
    uStack_118 = 2;
    uStack_11c = 0x597a6a;
    iStack_e4 = FUN_00593120();
    if (iStack_e4 != 0) {
      uStack_e8 = uStack_cc;
      puStack_ec = (undefined4 *)uStack_d0;
      puStack_f0 = (undefined4 *)0x597a80;
      FUN_005974e0();
    }
  }
  iVar3 = iStack_c8;
  if (iStack_c8 != 0) {
    iStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = (undefined4 *)0x2;
    puStack_f0 = (undefined4 *)0x0;
    puStack_f4 = (undefined4 *)0x597a97;
    FUN_005917c0();
  }
  if (iVar3 != 2) {
    iStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = (undefined4 *)0x2;
    puStack_f0 = (undefined4 *)0x2;
    puStack_f4 = (undefined4 *)0x597aab;
    FUN_005917c0();
  }
  if (iVar3 != 1) {
    iStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = (undefined4 *)0x2;
    puStack_f0 = (undefined4 *)0x1;
    puStack_f4 = (undefined4 *)0x597abf;
    FUN_005917c0();
  }
  if (iVar3 != 3) {
    iStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = (undefined4 *)0x2;
    puStack_f0 = (undefined4 *)0x3;
    puStack_f4 = (undefined4 *)0x597ad3;
    FUN_005917c0();
  }
  iStack_e4 = 0;
  uStack_e8 = 0;
  puStack_ec = &uStack_b8;
  puStack_f0 = &uStack_b4;
  puStack_f4 = (undefined4 *)0x0;
  puStack_f8 = &uStack_d0;
  uStack_fc = 0;
  uStack_100 = 0xffffffff;
  uStack_104 = 0xffffffff;
  uStack_108 = 1;
  uStack_10c = 0;
  iStack_110 = 0xffffffff;
  uStack_114 = 6;
  uStack_118 = 2;
  uStack_11c = 0x597aff;
  iVar3 = FUN_00593120();
  if (iVar3 != 0) {
    uStack_11c = 0;
    puStack_120 = puStack_f0;
    puStack_124 = puStack_ec;
    auStack_1a4[0x1f] = uStack_108;
    auStack_1a4[0x1e] = 0x597b1b;
    FUN_00597430();
  }
  uStack_11c = 0;
  puStack_120 = (undefined4 *)0x0;
  puStack_124 = (undefined4 *)0x0;
  auStack_1a4[0x1f] = 0;
  auStack_1a4[0x1e] = 0;
  auStack_1a4[0x1d] = 0;
  auStack_1a4[0x1c] = 0;
  auStack_1a4[0x1b] = 0xffffffff;
  auStack_1a4[0x1a] = 0xffffffff;
  auStack_1a4[0x19] = 1;
  auStack_1a4[0x18] = 0;
  auStack_1a4[0x17] = 0xffffffff;
  auStack_1a4[0x16] = 5;
  auStack_1a4[0x15] = 2;
  auStack_1a4[0x14] = 0x597b3e;
  FUN_00593120();
  auStack_1a4[0x14] = 0;
  auStack_1a4[0x13] = 0;
  auStack_1a4[0x12] = 0;
  auStack_1a4[0x11] = 0;
  auStack_1a4[0x10] = 0;
  auStack_1a4[0xf] = 0;
  auStack_1a4[0xe] = 0;
  auStack_1a4[0xd] = 0xffffffff;
  auStack_1a4[0xc] = 0xffffffff;
  auStack_1a4[0xb] = 1;
  auStack_1a4[10] = 0;
  auStack_1a4[9] = 0xffffffff;
  auStack_1a4[8] = 0;
  auStack_1a4[7] = 8;
  auStack_1a4[6] = 0x597b61;
  FUN_00593120();
  auStack_1a4[6] = 0;
  auStack_1a4[5] = 0;
  auStack_1a4[4] = 0;
  auStack_1a4[3] = 0;
  auStack_1a4[2] = 0;
  auStack_1a4[1] = 0;
  auStack_1a4[0] = 0;
  iStack_1a8 = -1;
  FUN_00593120(8,0,0xffffffff,0,1,0xffffffff);
  bVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  if (bVar1 < 0x4b) {
    if (bVar1 < 0x32) {
      auStack_1a4[0] = _rand();
      auStack_1a4[0] = auStack_1a4[0] & 0xffff;
      iVar7 = FUN_00821b40();
      iVar3 = 0x32;
    }
    else {
      auStack_1a4[0] = _rand();
      auStack_1a4[0] = auStack_1a4[0] & 0xffff;
      iVar7 = FUN_00821b40();
      iVar3 = 0x14;
    }
    iVar3 = iVar3 - iVar7;
  }
  else {
    auStack_1a4[0] = _rand();
    auStack_1a4[0] = auStack_1a4[0] & 0xffff;
    iVar3 = FUN_00821b40();
  }
  auStack_1a4[0] = _rand();
  auStack_1a4[0] = auStack_1a4[0] & 0xffff;
  iVar7 = FUN_00821b40();
  if ((iVar7 < iVar3) && (cVar2 = FUN_00591c50(2,2,auStack_1a4,&iStack_1a8), cVar2 != '\0')) {
    uVar4 = FUN_005911e0(8,2,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)(int)auStack_1a4[0] + 0.5,(float)iStack_1a8 + 0.5,0x3d4ccccd,0);
    FUN_00591700(auStack_1a4[0],iStack_1a8,2,2,2,0);
  }
  auStack_1a4[0] = _rand();
  auStack_1a4[0] = auStack_1a4[0] & 0xffff;
  iVar7 = FUN_00821b40();
  if ((iVar7 < iVar3) && (cVar2 = FUN_00591c50(1,1,&iStack_1a8,auStack_1a4), cVar2 != '\0')) {
    uVar4 = FUN_005911e0(8,5,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_1a8 + 0.5,(float)(int)auStack_1a4[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_1a8,auStack_1a4[0],1,1,2,0);
  }
  auStack_1a4[0] = _rand();
  auStack_1a4[0] = auStack_1a4[0] & 0xffff;
  iVar7 = FUN_00821b40();
  if ((iVar7 < iVar3) && (cVar2 = FUN_00591c50(1,1,&iStack_1a8,auStack_1a4), cVar2 != '\0')) {
    uVar4 = FUN_005911e0(8,4,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_1a8 + 0.5,(float)(int)auStack_1a4[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_1a8,auStack_1a4[0],1,1,2,0);
  }
  iVar3 = FUN_005911e0(8,1,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar14 = 0;
  puVar13 = auStack_1a4 + 5;
  auStack_1a4[0] = (uint)*(byte *)(iVar3 + 0xd);
  puVar12 = auStack_1a4 + 6;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0;
  uVar4 = FUN_00821b40(0,0,0,puVar12,puVar13,0);
  auStack_1a4[0] = (uint)*(byte *)(iVar3 + 0xc);
  uVar5 = FUN_00821b40(uVar4);
  FUN_00592aa0(iVar3,uVar5,uVar4,uVar9,uVar10,uVar11,puVar12,puVar13,uVar14);
  uVar6 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
  iStack_1a8 = 0;
  if (uVar6 != 1 && -1 < (int)(uVar6 - 1)) {
    do {
      iVar3 = iStack_1a8;
      iVar7 = FUN_005918e0(iStack_1a8,0);
      iVar8 = FUN_005918e0(iVar3,*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1);
      if ((iVar7 == 0) || (iVar7 == 2)) {
        FUN_00591e40(2,(float)iStack_1a8,0,2,0);
      }
      if ((iVar8 == 0) || (iVar8 == 2)) {
        auStack_1a4[0] = *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1;
        FUN_00591e40(2,(float)iStack_1a8,(float)(int)auStack_1a4[0],0,0);
      }
      iStack_1a8 = iVar3 + 1;
    } while (iStack_1a8 < (int)(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1));
  }
  iStack_1a8 = 1;
  if (1 < (int)(*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2)) {
    do {
      iVar3 = iStack_1a8;
      iVar7 = FUN_005918e0(0,iStack_1a8);
      iVar8 = FUN_005918e0(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1,iVar3);
      if ((iVar7 == 0) || (iVar7 == 2)) {
        FUN_00591e40(2,0,(float)iStack_1a8,1,0);
      }
      if ((iVar8 == 0) || (iVar8 == 2)) {
        auStack_1a4[0] = *(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1;
        FUN_00591e40(2,(float)(int)auStack_1a4[0],(float)iStack_1a8,3,0);
      }
      iStack_1a8 = iVar3 + 1;
    } while (iStack_1a8 < (int)(*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2));
  }
  return;
}

