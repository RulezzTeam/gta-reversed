/*
 * Decompiled function
 * Entry address: 0x461170
 * Signature: undefined FUN_00461170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005de5a0 @ 0x5de5a0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddc60 @ 0x5ddc60 | (global)
 * CALLEE: FUN_005ddb70 @ 0x5ddb70 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: float | float
 * TYPE: float[36] | float[36
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00461170(int param_1,int param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iStack_15c;
  int iStack_158;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float afStack_114 [36];
  undefined1 auStack_84 [24];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [76];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00837c07;
  pvStack_c = ExceptionList;
  iStack_15c = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  bVar2 = false;
  afStack_114[0] = -1.5;
  afStack_114[1] = 1.9;
  afStack_114[2] = 0.0;
  afStack_114[3] = -1.5;
  afStack_114[4] = -2.6;
  afStack_114[5] = 0.0;
  afStack_114[6] = 1.5;
  afStack_114[7] = 1.9;
  afStack_114[8] = 0.0;
  afStack_114[9] = 1.5;
  afStack_114[10] = -2.6;
  afStack_114[0xb] = 0.0;
  afStack_114[0xc] = -1.5;
  afStack_114[0xd] = 0.0;
  afStack_114[0xe] = 0.0;
  afStack_114[0xf] = 1.5;
  afStack_114[0x10] = 0.0;
  afStack_114[0x11] = 0.0;
  afStack_114[0x12] = 0.0;
  afStack_114[0x13] = 3.2;
  afStack_114[0x14] = 0.0;
  afStack_114[0x15] = 1.5;
  afStack_114[0x16] = -1.8;
  afStack_114[0x17] = 0.0;
  afStack_114[0x18] = 0.0;
  afStack_114[0x19] = 3.2;
  afStack_114[0x1a] = 0.0;
  afStack_114[0x1b] = -1.5;
  afStack_114[0x1c] = -1.8;
  afStack_114[0x1d] = 0.0;
  afStack_114[0x1e] = -1.5;
  afStack_114[0x1f] = 0.0;
  afStack_114[0x20] = 0.0;
  afStack_114[0x21] = 1.5;
  afStack_114[0x22] = 0.0;
  afStack_114[0x23] = 0.0;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0056e0d0(0xffffffff,0);
  if (iVar3 != 0) {
    FUN_0056e0d0(0xffffffff,0);
  }
  if (param_3 == 6) {
    switch(*(undefined2 *)(param_1 + 0x22)) {
    case 0x1ab:
      iStack_158 = 2;
      iStack_15c = 0x11d;
      bVar2 = true;
      break;
    default:
      iStack_158 = 0;
      bVar2 = false;
      break;
    case 0x1b1:
      iStack_158 = 5;
      iStack_15c = 0x11f;
      bVar2 = true;
      break;
    case 0x1ea:
      iStack_158 = 4;
      iStack_15c = 0x11e;
      bVar2 = true;
      break;
    case 599:
      iStack_158 = 0;
      bVar2 = true;
    }
  }
  else if ((6 < param_3) && (param_3 < 0x11)) {
    iVar3 = 0;
    do {
      if ((*(char *)(iVar3 + DAT_00c0bc68) != '\0') &&
         (iStack_15c = FUN_005de5a0(iVar3), iStack_15c != -1)) goto LAB_004613e9;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
    if (iStack_15c == -1) {
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
      ExceptionList = pvStack_c;
      return 0;
    }
  }
LAB_004613e9:
  iVar3 = FUN_00535300();
  fVar1 = *(float *)(iVar3 + 0x24);
  iVar3 = FUN_00407c50(0);
  fVar1 = fVar1 / *(float *)(*(int *)((&DAT_00a9b0c8)[iVar3] + 0x14) + 0x24);
  iStack_14c = 0;
  if (*(char *)(param_1 + 0x4ae) != '\0') {
    iVar3 = param_2 * 0x18;
    do {
      if (bVar2) {
        fStack_124 = fVar1 * *(float *)((int)afStack_114 + iVar3 + 0x50);
        pfVar10 = &fStack_12c;
        puVar12 = auStack_60;
        fStack_128 = fVar1 * *(float *)((int)afStack_114 + iVar3 + 0x4c);
        fStack_12c = fVar1 * *(float *)((int)afStack_114 + iVar3 + 0x48);
      }
      else {
        fStack_118 = fVar1 * *(float *)((int)afStack_114 + iVar3 + 8);
        pfVar10 = &fStack_120;
        puVar12 = auStack_6c;
        fStack_11c = fVar1 * *(float *)((int)afStack_114 + iVar3 + 4);
        fStack_120 = fVar1 * *(float *)((int)afStack_114 + iVar3);
      }
      puVar4 = (undefined4 *)FUN_0059c890(puVar12,*(undefined4 *)(param_1 + 0x14),pfVar10);
      uStack_148 = *puVar4;
      uStack_144 = puVar4[1];
      uStack_140 = puVar4[2];
      if (param_3 == 6) {
        if ((iStack_158 != 0) && ((&DAT_008e4cd0)[iStack_15c * 0x14] != '\x01')) {
          iVar5 = FUN_005e4720(0x7c4);
          uStack_4 = CONCAT31(uStack_4._1_3_,2);
          if (iVar5 == 0) goto LAB_00461587;
          iVar5 = FUN_005ddc60(0);
          goto LAB_00461589;
        }
        iVar5 = FUN_005e4720(0x7c4);
        uStack_4._0_1_ = 1;
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_005ddc60(iStack_158);
        }
        uStack_4 = (uint)uStack_4._1_3_ << 8;
        if (iStack_158 == 0) goto LAB_00461592;
      }
      else {
        iVar5 = FUN_005e4720(0x79c);
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
        if (iVar5 == 0) {
LAB_00461587:
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_005ddb70(param_3,iStack_15c);
        }
LAB_00461589:
        uStack_4 = uStack_4 & 0xffffff00;
LAB_00461592:
        FUN_005e6280(0x16);
      }
      FUN_00616920(&uStack_148);
      if (*(int *)(iVar5 + 0x14) == 0) {
        *(undefined4 *)(iVar5 + 8) = uStack_144;
        *(undefined4 *)(iVar5 + 4) = uStack_148;
        *(undefined4 *)(iVar5 + 0xc) = uStack_140;
      }
      else {
        *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30) = uStack_148;
        *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x34) = uStack_144;
        *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x38) = uStack_140;
      }
      iVar9 = *(int *)(iVar5 + 0x14);
      if (iVar9 == 0) {
        *(undefined4 *)(iVar5 + 0x10) = 0xbfc90fdb;
      }
      else {
        fStack_138 = *(float *)(iVar9 + 0x30);
        fStack_134 = *(float *)(iVar9 + 0x34);
        fStack_130 = *(float *)(iVar9 + 0x38);
        FUN_0059b120(0,0,0xbfc90fdb);
        iVar9 = *(int *)(iVar5 + 0x14);
        *(float *)(iVar9 + 0x30) = fStack_138 + *(float *)(iVar9 + 0x30);
        *(float *)(iVar9 + 0x34) = fStack_134 + *(float *)(iVar9 + 0x34);
        *(float *)(iVar9 + 0x38) = fStack_130 + *(float *)(iVar9 + 0x38);
      }
      if (param_3 == 6) {
        *(undefined1 *)(iVar5 + 0x79c) = 1;
        puVar4 = (undefined4 *)FUN_0061a5a0(0x50);
        uStack_4._0_1_ = 4;
        puStack_13c = puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          _rand();
          uVar6 = FUN_00821b40(1,0x3f000000);
          FUN_0066f450(1,uVar6);
          *puVar4 = &PTR_FUN_00859c80;
          puVar4[10] = 0;
          puVar4[0xb] = 0;
          puVar4[0xc] = 0;
          *(undefined1 *)(puVar4 + 0xd) = 0;
          *(undefined1 *)((int)puVar4 + 0x35) = 0;
          puVar4[0xe] = 0;
          puVar4[0xf] = 0;
          puVar4[0x10] = 0;
          puVar4[0x11] = 0;
          puVar4[0x12] = 0;
          *(undefined1 *)(puVar4 + 0x13) = 0;
          *(undefined1 *)((int)puVar4 + 0x4d) = 0;
        }
        uStack_4 = (uint)uStack_4._1_3_ << 8;
        FUN_00681af0(puVar4,3,0);
      }
      puStack_13c = (undefined4 *)FUN_0061a5a0(0x20);
      uStack_4._0_1_ = 5;
      if (puStack_13c == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_0062f310(0,1,0,0x41000000);
      }
      uStack_4 = (uint)uStack_4._1_3_ << 8;
      FUN_00681af0(uVar6,4,0);
      uVar7 = *(uint *)(iVar5 + 0x46c);
      *(uint *)(iVar5 + 0x46c) = uVar7 | 0x1200000;
      *(int *)(iVar5 + 0x54c) = DAT_00b7cb84 + 10000;
      if ((bVar2) && (param_2 == 2)) {
        uVar7 = uVar7 & 0xfdffffff | 0x1200000;
      }
      else {
        uVar7 = uVar7 | 0x3200000;
      }
      *(uint *)(iVar5 + 0x46c) = uVar7;
      *(int *)(iVar5 + 0x58c) = param_1;
      FUN_00571b70((int *)(iVar5 + 0x58c));
      *(uint *)(iVar5 + 0x470) = *(uint *)(iVar5 + 0x470) | 0x40;
      FUN_00732b00(*(undefined4 *)(iVar5 + 0x18),0);
      if (param_3 != 6) {
        _rand();
        iVar8 = FUN_00821b40();
        iVar11 = (param_3 + -7) * 0x10;
        iVar9 = *(int *)(&DAT_00c091fc + iVar11);
        if (iVar9 == 0) {
          iVar9 = *(int *)(&DAT_00c091f8 + iVar11);
          if ((iVar9 == 0) || (iVar8 < 0x32)) goto LAB_004617f2;
        }
        else if (iVar8 < 0x21) {
LAB_004617f2:
          iVar9 = *(int *)(&DAT_00c091f4 + iVar11);
        }
        else if (iVar8 < 0x42) {
          iVar9 = *(int *)(&DAT_00c091f8 + iVar11);
        }
        if (iVar9 != 0) {
          FUN_005e89b0(iVar9,0x61a9);
          iVar9 = FUN_00743c60(iVar9,1);
          FUN_005e61f0(*(undefined4 *)(iVar9 + 0x14));
        }
      }
      FUN_00563220(iVar5);
      puStack_13c = (undefined4 *)FUN_0061a5a0(0x38);
      uStack_4._0_1_ = 6;
      if (puStack_13c == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar17 = 1;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0xffffffff;
        uVar6 = FUN_0056e210(0xffffffff,0xffffffff,0,0,0,1);
        uVar6 = FUN_00620e30(uVar6,uVar13,uVar14,uVar15,uVar16,uVar17);
      }
      uStack_4._0_1_ = 0;
      FUN_004b0a00(3,uVar6,0);
      uStack_4._0_1_ = 7;
      FUN_004ab420(auStack_84,0);
      uStack_4 = (uint)uStack_4._1_3_ << 8;
      FUN_004b0a50();
      iStack_14c = iStack_14c + 1;
      iVar3 = iVar3 + 0xc;
    } while (iStack_14c < (int)(uint)*(byte *)(param_1 + 0x4ae));
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

