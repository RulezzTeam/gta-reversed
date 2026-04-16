/*
 * Decompiled function
 * Entry address: 0x737c87
 * Signature: undefined FUN_00737c87(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005a4030 @ 0x5a4030 | (global)
 * CALLEE: thunk_FUN_01561730 @ 0x40f870 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: thunk_FUN_01565110 @ 0x46a2d0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_005839a0 @ 0x5839a0 | (global)
 * CALLEE: FUN_00583cc0 @ 0x583cc0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00583ab0 @ 0x583ab0 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: short * | short
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

undefined4
FUN_00737c87(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float param_5,
            float param_6,float param_7,float param_8,undefined4 *param_9,int param_10)

{
  char *pcVar1;
  int *piVar2;
  short *psVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 uVar15;
  float fStack_a8;
  float fStack_a4;
  char cStack_9e;
  byte bStack_9d;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [12];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_3c = 0;
  uStack_38 = 0;
  param_1 = 0;
  uStack_80 = 0x3f400000;
  bStack_9d = 1;
  cStack_9e = '\0';
  ExceptionList = &pvStack_4;
  switch(param_4) {
  case 0x10:
  case 0x27:
    iStack_84 = DAT_00b7cb84 + 2000;
    if (param_8 == 0.0) {
      fStack_a8 = 0.0;
    }
    else {
      fStack_a8 = param_8 * 0.22 + 0.15;
    }
    if (param_4 == 0x27) {
      fStack_a8 = fStack_a8 * 0.5;
    }
    iVar12 = *(int *)(param_3 + 0x14);
    if (iVar12 == 0) {
      fStack_a4 = *(float *)(param_3 + 0x10);
    }
    else {
      fVar14 = (float10)fpatan(-(float10)*(float *)(iVar12 + 0x10),
                               (float10)*(float *)(iVar12 + 0x14));
      fStack_a4 = (float)fVar14;
    }
    ExceptionList = &pvStack_4;
    if ((*(byte *)(param_3 + 0x36) & 7) == 2) {
      ExceptionList = &pvStack_4;
      fVar14 = (float10)FUN_0053cb50(fStack_a4 + 3.1415927);
      fStack_a4 = (float)fVar14;
    }
    FUN_0059af40(0,0,0);
    FUN_0059b390(fStack_a4);
    fStack_4c = fStack_4c + param_5;
    fStack_48 = fStack_48 + param_6;
    fStack_44 = fStack_44 + param_7;
    fVar14 = (float10)fsin((float10)fStack_a4);
    fVar13 = (float10)fcos((float10)fStack_a4);
    fStack_9c = (float)(fVar14 * (float10)fStack_a8 * (float10)-1.0);
    fStack_98 = (float)(fVar13 * (float10)fStack_a8);
    fStack_94 = (param_8 + 1.0) * 0.4 * fStack_a8;
    if (*(short *)(param_3 + 0x22) == 0x195) {
      fStack_9c = fStack_9c + *(float *)(param_3 + 0x44);
      fStack_98 = fStack_98 + *(float *)(param_3 + 0x48);
      fStack_94 = fStack_94 + *(float *)(param_3 + 0x4c);
    }
    cStack_9e = '\x05';
    uStack_80 = 0x3f000000;
    if (param_4 == 0x27) {
      uStack_80 = 0x3cf5c28f;
    }
    break;
  case 0x11:
    iStack_84 = DAT_00b7cb84 + 20000;
    if (param_8 == 0.0) {
      fStack_a8 = 0.0;
    }
    else {
      fStack_a8 = param_8 * 0.22 + 0.15;
    }
    iVar12 = *(int *)(param_3 + 0x14);
    if (iVar12 == 0) {
      fStack_a4 = *(float *)(param_3 + 0x10);
    }
    else {
      fVar14 = (float10)fpatan(-(float10)*(float *)(iVar12 + 0x10),
                               (float10)*(float *)(iVar12 + 0x14));
      fStack_a4 = (float)fVar14;
    }
    ExceptionList = &pvStack_4;
    FUN_0059af40(0,0,0);
    FUN_0059b390(fStack_a4);
    fStack_4c = fStack_4c + param_5;
    cStack_9e = '\x05';
    uStack_80 = 0x3f000000;
    fStack_48 = fStack_48 + param_6;
    fStack_44 = fStack_44 + param_7;
    fVar14 = (float10)fsin((float10)fStack_a4);
    fVar13 = (float10)fcos((float10)fStack_a4);
    fStack_9c = (float)(fVar14 * (float10)fStack_a8 * (float10)-1.0);
    fStack_98 = (float)(fVar13 * (float10)fStack_a8);
    fStack_94 = (param_8 + 1.0) * 0.4 * fStack_a8;
    break;
  case 0x12:
    iStack_84 = DAT_00b7cb84 + 2000;
    fStack_a8 = param_8 * 0.22 + 0.15;
    if (fStack_a8 < 0.2) {
      fStack_a8 = 0.2;
    }
    iVar12 = *(int *)(param_3 + 0x14);
    if (iVar12 == 0) {
      fStack_a4 = *(float *)(param_3 + 0x10);
    }
    else {
      fVar14 = (float10)fpatan(-(float10)*(float *)(iVar12 + 0x10),
                               (float10)*(float *)(iVar12 + 0x14));
      fStack_a4 = (float)fVar14;
    }
    ExceptionList = &pvStack_4;
    FUN_0059af40(0,0,0);
    FUN_0059b390(fStack_a4);
    fStack_4c = fStack_4c + param_5;
    fStack_48 = fStack_48 + param_6;
    fStack_44 = fStack_44 + param_7;
    fVar14 = (float10)fsin((float10)fStack_a4);
    fVar13 = (float10)fcos((float10)fStack_a4);
    fStack_9c = (float)(fVar14 * (float10)fStack_a8 * (float10)-1.0);
    fStack_98 = (float)(fVar13 * (float10)fStack_a8);
    fStack_94 = (param_8 * 0.2 + 0.4) * fStack_a8;
    break;
  case 0x13:
  case 0x14:
    if (param_4 == 0x13) {
      iStack_84 = DAT_00b7cb84 + 3000;
      fStack_a8 = 0.4;
    }
    else {
      iStack_84 = DAT_00b7cb84 + 10000;
      fStack_a8 = 0.2;
    }
    bVar5 = *(byte *)(param_3 + 0x36) & 7;
    if (bVar5 == 2) {
      ExceptionList = &pvStack_4;
      uVar11 = FUN_00411990();
      FUN_0059bbc0(uVar11);
      fStack_4c = param_5;
      fStack_48 = param_6;
      fStack_44 = param_7;
      fVar14 = (float10)FUN_004082c0();
      fStack_a8 = (float)(fVar14 + (float10)fStack_a8);
    }
    else {
      ExceptionList = &pvStack_4;
      if ((bVar5 == 3) && (ExceptionList = &pvStack_4, cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
        uVar6 = (uint)DAT_00b6f081;
        uStack_6c = (&DAT_00b6f32c)[uVar6 * 0x8e];
        uStack_5c = (&DAT_00b6f350)[uVar6 * 0x8e];
        uStack_68 = (&DAT_00b6f330)[uVar6 * 0x8e];
        uStack_58 = (&DAT_00b6f354)[uVar6 * 0x8e];
        uStack_64 = (&DAT_00b6f334)[uVar6 * 0x8e];
        uStack_54 = (&DAT_00b6f358)[uVar6 * 0x8e];
        puVar9 = (undefined4 *)
                 FUN_0059c730(auStack_10,&DAT_00b6f350 + uVar6 * 0x8e,&DAT_00b6f32c + uVar6 * 0x8e);
        uStack_7c = *puVar9;
        uStack_78 = puVar9[1];
        uStack_74 = puVar9[2];
        fStack_4c = param_5;
        fStack_48 = param_6;
        fStack_44 = param_7;
      }
      else if (param_9 == (undefined4 *)0x0) {
        uVar11 = FUN_00411990();
        FUN_0059bbc0(uVar11);
      }
      else {
        uStack_6c = *param_9;
        uStack_68 = param_9[1];
        uStack_64 = param_9[2];
        puVar9 = (undefined4 *)FUN_00411990();
        uStack_7c = *puVar9;
        uStack_78 = puVar9[1];
        uStack_74 = puVar9[2];
        puVar9 = (undefined4 *)FUN_0059c730(auStack_1c,&uStack_7c,&uStack_6c);
        uStack_5c = *puVar9;
        uStack_58 = puVar9[1];
        uStack_54 = puVar9[2];
        fStack_4c = param_5;
        fStack_48 = param_6;
        fStack_44 = param_7;
      }
    }
    fStack_30 = fStack_a8;
    uStack_34 = 0;
    uStack_2c = 0;
    pfVar7 = (float *)FUN_0059c790(auStack_28,&uStack_7c,&uStack_34);
    fStack_9c = *pfVar7;
    fStack_98 = pfVar7[1];
    fStack_94 = pfVar7[2];
    bStack_9d = 0;
    break;
  case 0x15:
    iStack_84 = DAT_00b7cb84 + 2000000;
    ExceptionList = &pvStack_4;
    goto LAB_007382d9;
  case 0x3a:
    ExceptionList = &pvStack_4;
    FUN_004087e0(DAT_008cd75c,0);
    iStack_84 = DAT_00b7cb84 + 10000;
LAB_007382d9:
    bVar5 = *(byte *)(param_3 + 0x36) & 7;
    if ((bVar5 < 2) || (4 < bVar5)) {
      fStack_9c = 0.0;
      fStack_94 = 0.0;
      fStack_98 = 0.0;
    }
    else {
      fStack_9c = *(float *)(param_3 + 0x44);
      fStack_98 = *(float *)(param_3 + 0x48);
      fStack_94 = *(float *)(param_3 + 0x4c);
    }
    uVar11 = FUN_00411990();
    FUN_0059bbc0(uVar11);
    fStack_4c = param_5;
    fStack_48 = param_6;
    fStack_44 = param_7;
  }
  iVar12 = 0;
  if (DAT_00c891b8 != '\0') {
    puVar8 = &DAT_00c891b8;
    iVar12 = 0;
    do {
      if (0xc89637 < (int)puVar8) break;
      pcVar1 = puVar8 + 0x24;
      puVar8 = puVar8 + 0x24;
      iVar12 = iVar12 + 1;
    } while (*pcVar1 != '\0');
    if (iVar12 != 0x20) goto LAB_0073839b;
    goto LAB_00738574;
  }
LAB_0073839b:
  switch(param_4) {
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x27:
    iVar10 = FUN_005a1ee0(0x17c);
    param_1._0_1_ = 1;
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = FUN_00743c60(param_4,1);
      iVar10 = FUN_005a4030(*(undefined4 *)(iVar10 + 0xc));
    }
    param_1 = (uint)param_1._1_3_ << 8;
    (&DAT_00c89110)[iVar12] = iVar10;
    if (iVar10 != 0) {
      iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar10 + 0x22)] + 0x14);
      psVar3 = *(short **)(iVar10 + 0x2c);
      if (psVar3 == (short *)0x0) {
        thunk_FUN_01561730(1,0,0,0,0,0);
        FUN_0040fd10(*(float *)(iVar10 + 0x24) * 0.75,iVar10 + 0x18,0x38,0,0xff);
      }
      else if ((*psVar3 == 0) && (*(int *)(psVar3 + 4) == 0)) {
        *psVar3 = 1;
        uVar11 = FUN_0072f420(0x14,0);
        *(undefined4 *)(psVar3 + 4) = uVar11;
        FUN_0040fd10(*(float *)(iVar10 + 0x24) * 0.75,iVar10 + 0x18,0x38,0,0xff);
      }
    }
    break;
  case 0x13:
  case 0x14:
    iVar10 = FUN_005a1ee0(0x17c);
    param_1._0_1_ = 2;
    goto LAB_007384bb;
  case 0x15:
    iVar10 = FUN_005a1ee0(0x17c);
    param_1._0_1_ = 3;
LAB_007384bb:
    if (iVar10 == 0) {
      param_1 = (uint)param_1._1_3_ << 8;
      (&DAT_00c89110)[iVar12] = 0;
    }
    else {
      iVar10 = FUN_00743c60(param_4,1);
      uVar11 = FUN_005a4030(*(undefined4 *)(iVar10 + 0xc));
      param_1 = (uint)param_1._1_3_ << 8;
      (&DAT_00c89110)[iVar12] = uVar11;
    }
    break;
  case 0x3a:
    iVar10 = FUN_005a1ee0(0x17c);
    param_1._0_1_ = 4;
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = FUN_005a4030(DAT_008cd75c);
    }
    param_1 = (uint)param_1._1_3_ << 8;
    (&DAT_00c89110)[iVar12] = iVar10;
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0x98) = 0x3f666666;
    }
  }
  piVar2 = &DAT_00c89110 + iVar12;
  if ((&DAT_00c89110)[iVar12] == 0) {
LAB_00738574:
    param_1 = 0xffffffff;
    FUN_0059acd0();
    uVar11 = 0;
  }
  else {
    (&DAT_00c891a8)[iVar12 * 9] = param_4;
    (&DAT_00c891ac)[iVar12 * 9] = param_3;
    FUN_00571b70(&DAT_00c891ac + iVar12 * 9);
    FUN_0054f610(&uStack_7c);
    iVar10 = *piVar2;
    *(float *)(iVar10 + 0x44) = fStack_9c;
    *(float *)(iVar10 + 0x48) = fStack_98;
    *(float *)(iVar10 + 0x4c) = fStack_94;
    uVar6 = *(uint *)(*piVar2 + 0x40);
    *(uint *)(*piVar2 + 0x40) = uVar6 ^ ((uint)bStack_9d << 1 ^ uVar6) & 2;
    iVar10 = *piVar2;
    (&DAT_00c891b4)[iVar12 * 9] = iStack_84;
    *(undefined4 *)(iVar10 + 0x9c) = uStack_80;
    if (cStack_9e == '\x05') {
      *(undefined4 **)(*piVar2 + 0x160) = &DAT_00bb4bd0;
    }
    (&DAT_00c891b0)[iVar12 * 9] = param_10;
    if (param_10 != 0) {
      FUN_00571b70(&DAT_00c891b0 + iVar12 * 9);
    }
    iVar10 = *piVar2;
    (&DAT_00c891b8)[iVar12 * 0x24] = 1;
    FUN_00563220(iVar10);
    FUN_00571b70(piVar2);
    iVar10 = *(int *)(*piVar2 + 0x14);
    if (iVar10 == 0) {
      puVar9 = (undefined4 *)(*piVar2 + 4);
    }
    else {
      puVar9 = (undefined4 *)(iVar10 + 0x30);
    }
    (&DAT_00c891bc)[iVar12 * 9] = *puVar9;
    (&DAT_00c891c0)[iVar12 * 9] = puVar9[1];
    (&DAT_00c891c4)[iVar12 * 9] = puVar9[2];
    if (((param_4 != 0x13) && (param_4 != 0x14)) && (param_4 == 0x11)) {
      uStack_34 = 0;
      fStack_30 = 0.0;
      uStack_2c = 0;
      iVar10 = thunk_FUN_01565110();
      if (iVar10 != 0) {
        iVar10 = FUN_004a9be0("teargasAD",&uStack_34,iVar10,0);
        (&DAT_00c891c8)[iVar12 * 9] = iVar10;
        if (iVar10 != 0) {
          FUN_004aa2f0();
        }
      }
    }
    iVar12 = *piVar2;
    *(int *)(iVar12 + 0x128) = param_3;
    *(uint *)(iVar12 + 0x40) = *(uint *)(iVar12 + 0x40) | 0x10000000;
    if ((param_3 != 0) &&
       ((((bVar5 = *(byte *)(param_3 + 0x36) & 7, bVar5 == 2 || (bVar5 == 3)) || (bVar5 == 4)) &&
        (*(int *)(param_3 + 0x128) == 0)))) {
      *(int *)(param_3 + 0x128) = param_3;
    }
    if (param_4 == 0x14) {
      iVar12 = (*piVar2 - *DAT_00b7449c) / 0x19c;
      uVar11 = FUN_005839a0(3,(uint)*(byte *)(DAT_00b7449c[1] + iVar12) + iVar12 * 0x100,0xff0000ff,
                            2,"CODEPRJ");
      FUN_00583cc0(uVar11,1);
      iVar12 = FUN_0056e210(0xffffffff);
      if ((param_3 == iVar12) || (iVar12 = FUN_0056e0d0(0xffffffff,0), param_3 == iVar12)) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = 0xff0000ff;
      }
      FUN_00583ab0(uVar11,uVar15);
    }
    FUN_00506f40(0x94,param_4,*piVar2);
    param_1 = 0xffffffff;
    FUN_0059acd0();
    uVar11 = 1;
  }
  ExceptionList = pvStack_4;
  return uVar11;
}

