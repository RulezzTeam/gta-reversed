/*
 * Decompiled function
 * Entry address: 0x593fc0
 * Signature: undefined FUN_00593fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591220 @ 0x591220 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00593120 @ 0x593120 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00593f10 @ 0x593f10 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00591c50 @ 0x591c50 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint[8] | uint[8
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00593fc0(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  uint auStack_ec [8];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [28];
  
  uStack_34 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  uStack_38 = 1;
  uStack_3c = 3;
  uStack_40 = 0x593fe4;
  uVar2 = FUN_00591220();
  uStack_34 = 0;
  uStack_38 = 7;
  *(undefined1 *)(in_ECX + 0x791) = uVar2;
  uStack_3c = 2;
  uStack_40 = 2;
  puStack_44 = (undefined1 *)0x0;
  puStack_48 = (undefined1 *)(*(char *)(*(int *)(in_ECX + 0x14) + 5) + -1);
  uStack_4c = 0x594004;
  FUN_00591700();
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  puStack_44 = auStack_1c;
  puStack_48 = auStack_20;
  uStack_4c = 0;
  uStack_50 = 0xffffffff;
  iStack_54 = -1;
  iStack_58 = 1;
  uStack_5c = 0;
  uStack_60 = 0xffffffff;
  uStack_64 = 0;
  uStack_68 = 3;
  uStack_6c = 0x59402c;
  uVar4 = FUN_00593120();
  if (0 < iStack_54) {
    iStack_98 = (int)*(char *)(in_ECX + 0x791);
    uStack_6c = 0;
    puStack_70 = (undefined1 *)0x0;
    fStack_74 = 0.0;
    fStack_78 = 0.0;
    puStack_7c = (undefined1 *)0x0;
    puStack_80 = (undefined1 *)0x0;
    uStack_84 = 0;
    iStack_88 = iStack_54 + -1;
    iStack_8c = iStack_58;
    iStack_90 = 1;
    uStack_94 = 0;
    uStack_9c = 1;
    uStack_a0 = 3;
    uStack_a4 = 0x594064;
    iVar5 = FUN_00593120();
    if (iVar5 != 0) {
      if (iStack_58 == 1) {
        puStack_44 = (undefined1 *)0x1;
        puStack_48 = (undefined1 *)(iStack_54 + -1);
        puStack_7c = (undefined1 *)0x3;
        puStack_70 = (undefined1 *)0x2;
        puVar9 = puStack_48;
        puVar10 = (undefined1 *)0x2;
      }
      else if (iStack_58 == 3) {
        uVar8 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
        puStack_44 = (undefined1 *)(uVar8 - 2);
        puStack_48 = (undefined1 *)(iStack_54 + -1);
        puStack_7c = &DAT_00000004;
        puStack_70 = (undefined1 *)0x2;
        puVar9 = puStack_48;
        puVar10 = (undefined1 *)(uVar8 - 3);
      }
      else if (iStack_58 == 0) {
        uVar8 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
        puStack_48 = (undefined1 *)(uVar8 - 2);
        puStack_44 = (undefined1 *)(iStack_54 + -1);
        puStack_7c = (undefined1 *)0x3;
        puStack_70 = (undefined1 *)0x1;
        puVar9 = (undefined1 *)(uVar8 - 3);
        puVar10 = puStack_44;
      }
      else {
        puStack_7c = puStack_44;
        puStack_70 = puStack_44;
        puVar9 = puStack_44;
        puVar10 = puStack_44;
        if (iStack_58 == 2) {
          puStack_44 = (undefined1 *)(iStack_54 + -1);
          puStack_48 = (undefined1 *)0x1;
          puStack_7c = &DAT_00000004;
          puStack_70 = (undefined1 *)0x1;
          puVar9 = (undefined1 *)0x2;
          puVar10 = puStack_44;
        }
      }
      fStack_74 = (float)(int)puStack_48;
      fStack_78 = (float)(int)puStack_44;
      puStack_80 = (undefined1 *)0x594130;
      uStack_6c = uVar4;
      FUN_00591e40();
      uStack_6c = 0;
      puStack_70 = (undefined1 *)0x2;
      fStack_74 = 1.4013e-45;
      fStack_78 = 1.4013e-45;
      uStack_84 = 0x594141;
      puStack_80 = puVar10;
      puStack_7c = puVar9;
      FUN_00591700();
    }
  }
  iStack_98 = (int)*(char *)(in_ECX + 0x791);
  uStack_6c = 0;
  puStack_70 = (undefined1 *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  puStack_7c = (undefined1 *)0x0;
  puStack_80 = (undefined1 *)0x0;
  uStack_84 = 0;
  iStack_88 = iStack_54 + 2;
  iStack_8c = iStack_58;
  iStack_90 = 1;
  uStack_94 = 0;
  uStack_9c = 1;
  uStack_a0 = 3;
  uStack_a4 = 0x594176;
  iVar5 = FUN_00593120();
  if (iVar5 != 0) {
    if (iStack_90 == 1) {
      puStack_80 = (undefined1 *)0x1;
      puStack_7c = (undefined1 *)(iStack_8c + 2);
      iStack_b4 = 4;
      iStack_a8 = 0;
      puVar9 = puStack_7c;
      puVar10 = (undefined1 *)2;
    }
    else if (iStack_90 == 3) {
      uVar8 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
      puStack_80 = (undefined1 *)(uVar8 - 2);
      puStack_7c = (undefined1 *)(iStack_8c + 2);
      iStack_b4 = 3;
      iStack_a8 = 0;
      puVar9 = puStack_7c;
      puVar10 = (undefined1 *)(uVar8 - 3);
    }
    else if (iStack_90 == 0) {
      uVar8 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
      puStack_7c = (undefined1 *)(uVar8 - 2);
      puStack_80 = (undefined1 *)(iStack_8c + 2);
      iStack_b4 = 4;
      iStack_a8 = 3;
      puVar9 = (undefined1 *)(uVar8 - 3);
      puVar10 = puStack_80;
    }
    else {
      iStack_b4 = (int)puStack_7c;
      iStack_a8 = (int)puStack_7c;
      puVar9 = puStack_7c;
      puVar10 = puStack_7c;
      if (iStack_90 == 2) {
        puStack_80 = (undefined1 *)(iStack_8c + 2);
        puStack_7c = (undefined1 *)0x1;
        iStack_b4 = 3;
        iStack_a8 = 3;
        puVar9 = (undefined1 *)2;
        puVar10 = puStack_80;
      }
    }
    fStack_ac = (float)(int)puStack_7c;
    fStack_b0 = (float)(int)puStack_80;
    iStack_b8 = 0x594245;
    uStack_a4 = uVar4;
    FUN_00591e40();
    uStack_a4 = 0;
    iStack_a8 = 2;
    fStack_ac = 1.4013e-45;
    fStack_b0 = 1.4013e-45;
    uStack_bc = 0x594256;
    iStack_b8 = (int)puVar10;
    iStack_b4 = (int)puVar9;
    FUN_00591700();
  }
  auStack_ec[7] = (uint)*(char *)(in_ECX + 0x791);
  uStack_a4 = 0;
  iStack_a8 = 0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  iStack_b4 = 0;
  iStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0xffffffff;
  uStack_c4 = 0xffffffff;
  uStack_c8 = 1;
  uStack_cc = 0;
  auStack_ec[6] = 3;
  auStack_ec[5] = 3;
  auStack_ec[4] = 0x594283;
  FUN_00593120();
  auStack_ec[4] = 0;
  auStack_ec[3] = 0;
  auStack_ec[2] = 0;
  auStack_ec[1] = 0;
  auStack_ec[0] = 0;
  iStack_f0 = 0;
  uStack_f4 = 0;
  uStack_f8 = 0xffffffff;
  uStack_fc = 0xffffffff;
  uStack_100 = 1;
  FUN_00593120(3,2,(int)*(char *)(in_ECX + 0x791),0);
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar5 = FUN_00821b40();
  if (iVar5 < 0x19) {
    iVar5 = FUN_00593120(2,6,0xffffffff,0,1,0xffffffff,0xffffffff,0,&uStack_100,0,&uStack_f4,
                         &uStack_f8,0,0);
    if (iVar5 == 0) goto LAB_005943bf;
    uVar4 = 8;
  }
  else {
    if (0x31 < iVar5) {
      if (0x4a < iVar5) goto LAB_005943bf;
      iVar5 = FUN_00593120(2,6,0xffffffff,0,1,0xffffffff,0xffffffff,0,&uStack_100,0,&uStack_f4,
                           &uStack_f8,0,0);
      if (iVar5 != 0) {
        FUN_00593f10(2,8,uStack_100,uStack_f4,uStack_f8,uStack_100);
      }
    }
    iVar5 = FUN_00593120(2,6,0xffffffff,0,1,0xffffffff,0xffffffff,0,&uStack_100,0,&uStack_f4,
                         &uStack_f8,0,0);
    if (iVar5 == 0) goto LAB_005943bf;
    uVar4 = 3;
  }
  FUN_00593f10(2,uVar4,uStack_100,uStack_f4,uStack_f8,uStack_100);
LAB_005943bf:
  bVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  if (bVar1 < 0x4b) {
    if (bVar1 < 0x32) {
      iVar5 = FUN_00407180(0x32,100);
    }
    else {
      auStack_ec[0] = _rand();
      auStack_ec[0] = auStack_ec[0] & 0xffff;
      iVar5 = FUN_00821b40();
      iVar5 = 0x14 - iVar5;
    }
  }
  else {
    auStack_ec[0] = _rand();
    auStack_ec[0] = auStack_ec[0] & 0xffff;
    iVar5 = FUN_00821b40();
  }
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar6 = FUN_00821b40();
  if ((iVar6 < iVar5) && (cVar3 = FUN_00591c50(2,2,&iStack_f0,auStack_ec), cVar3 != '\0')) {
    uVar4 = FUN_005911e0(8,2,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_f0 + 0.5,(float)(int)auStack_ec[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_f0,auStack_ec[0],2,2,2,0);
  }
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar6 = FUN_00821b40();
  if ((iVar6 < iVar5) && (cVar3 = FUN_00591c50(1,1,&iStack_f0,auStack_ec), cVar3 != '\0')) {
    uVar4 = FUN_005911e0(8,5,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_f0 + 0.5,(float)(int)auStack_ec[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_f0,auStack_ec[0],1,1,2,0);
  }
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar6 = FUN_00821b40();
  if ((iVar6 < iVar5) && (cVar3 = FUN_00591c50(1,1,&iStack_f0,auStack_ec), cVar3 != '\0')) {
    uVar4 = FUN_005911e0(8,4,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_f0 + 0.5,(float)(int)auStack_ec[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_f0,auStack_ec[0],1,1,2,0);
  }
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar6 = FUN_00821b40();
  if ((iVar6 < iVar5) && (cVar3 = FUN_00591c50(1,1,&iStack_f0,auStack_ec), cVar3 != '\0')) {
    uVar4 = FUN_005911e0(8,3,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_f0 + 0.5,(float)(int)auStack_ec[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_f0,auStack_ec[0],1,1,2,0);
  }
  auStack_ec[0] = _rand();
  auStack_ec[0] = auStack_ec[0] & 0xffff;
  iVar6 = FUN_00821b40();
  if ((iVar6 < iVar5) && (cVar3 = FUN_00591c50(2,2,&iStack_f0,auStack_ec), cVar3 != '\0')) {
    uVar4 = FUN_005911e0(8,6,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    FUN_005934e0(0,uVar4,(float)iStack_f0 + 0.5,(float)(int)auStack_ec[0] + 0.5,0x3d4ccccd,0);
    FUN_00591700(iStack_f0,auStack_ec[0],1,1,2,0);
  }
  iVar5 = FUN_005911e0(8,1,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar16 = 0;
  puVar15 = auStack_ec + 1;
  auStack_ec[0] = (uint)*(byte *)(iVar5 + 0xd);
  puVar14 = auStack_ec + 2;
  uVar13 = 0;
  uVar12 = 0;
  uVar11 = 0;
  uVar4 = FUN_00821b40(0,0,0,puVar14,puVar15,0);
  auStack_ec[0] = (uint)*(byte *)(iVar5 + 0xc);
  uVar7 = FUN_00821b40(uVar4);
  FUN_00592aa0(iVar5,uVar7,uVar4,uVar11,uVar12,uVar13,puVar14,puVar15,uVar16);
  return;
}

