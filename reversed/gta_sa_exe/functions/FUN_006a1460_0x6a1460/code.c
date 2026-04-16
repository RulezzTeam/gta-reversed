/*
 * Decompiled function
 * Entry address: 0x6a1460
 * Signature: undefined FUN_006a1460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_006df3d0 @ 0x6df3d0 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_00411590 @ 0x411590 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00536e90 @ 0x536e90 | (global)
 * CALLEE: FUN_00411660 @ 0x411660 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006a1460(float param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  char cVar7;
  short sVar8;
  ushort uVar9;
  undefined2 uVar10;
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float *pfStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [64];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar6 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847ea8;
  pvStack_c = ExceptionList;
  sVar8 = *(short *)(in_ECX + 0x22);
  fStack_e8 = 0.0;
  if (((((sVar8 == 0x1bb) || (sVar8 == 0x1e6)) || (sVar8 == 0x196)) ||
      ((sVar8 == 0x20c || (sVar8 == 0x250)))) || (ExceptionList = &pvStack_c, sVar8 == 0x212)) {
    ExceptionList = &pvStack_c;
    *(undefined2 *)(in_ECX + 0x86e) = *(undefined2 *)(in_ECX + 0x86c);
  }
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
    if (*(int *)(in_ECX + 0x460) == 0) {
      ExceptionList = pvVar6;
      return 0;
    }
    cVar7 = FUN_005df8f0();
    if (cVar7 == '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (DAT_0096a8b0 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    fStack_e8 = (float)FUN_00609560();
  }
  else {
    if (*(char *)(in_ECX + 0x4a4) != '\x02') {
      ExceptionList = pvVar6;
      return 0;
    }
    if (param_1 < 0.0) {
      ExceptionList = pvVar6;
      return 0;
    }
    if ((((sVar8 != 0x1bb) && (sVar8 != 0x1e6)) &&
        ((sVar8 != 0x196 && (((sVar8 != 0x20c && (sVar8 != 0x250)) && (sVar8 != 0x220)))))) &&
       (sVar8 != 0x212)) {
      ExceptionList = pvVar6;
      return 0;
    }
  }
  sVar8 = *(short *)(in_ECX + 0x22);
  if ((sVar8 == 0x20c) || (sVar8 == 0x220)) {
    *(undefined2 *)(in_ECX + 0x86e) = *(undefined2 *)(in_ECX + 0x86c);
    if (param_1 < 0.0) {
      if (fStack_e8 == 0.0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      sVar8 = FUN_0053fc10();
      if (-10.0 <= (float)(int)sVar8) {
        if (*(short *)(in_ECX + 0x86c) == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        pfStack_b8 = (float *)DAT_00b7cb5c;
        FUN_0053fc10();
        sVar8 = FUN_00821b40();
        FUN_00420800(0,(float)(int)((uint)*(ushort *)(in_ECX + 0x86c) - (int)sVar8));
      }
      else {
        pfStack_b8 = (float *)DAT_00b7cb5c;
        FUN_0053fc10();
        sVar8 = FUN_00821b40();
        FUN_00404330((float)(int)DAT_008d314c,
                     (float)(int)((uint)*(ushort *)(in_ECX + 0x86c) - (int)sVar8));
      }
    }
    uVar10 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x86c) = uVar10;
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar1 = *(int *)((&DAT_00a9b0c8)[sVar8] + 0x14);
  iVar2 = *(int *)(iVar1 + 0x2c);
  cVar7 = FUN_006df3d0();
  if (cVar7 == '\0') {
    ExceptionList = pvStack_c;
    return 0;
  }
  pfStack_b8 = (float *)(&DAT_00c1cc78 + *(char *)(in_ECX + 0x48b) * 0x30);
  psVar3 = (short *)(&DAT_00c1cca4)[*(char *)(in_ECX + 0x48b) * 0xc];
  if ((param_1 < 0.0) &&
     ((fStack_e8 == 0.0 || (sVar8 = FUN_0053fc10(), ABS((float)(int)sVar8) <= 10.0)))) {
    *(undefined2 *)(in_ECX + 0x86e) = *(undefined2 *)(in_ECX + 0x86c);
    ExceptionList = pvStack_c;
    return 0;
  }
  *(undefined2 *)(in_ECX + 0x86e) = *(undefined2 *)(in_ECX + 0x86c);
  if (param_1 < 0.0) {
    if (*(short *)(in_ECX + 0x22) == 0x212) {
      FUN_0053fc10();
    }
    FUN_0053fc10();
    sVar8 = FUN_00821b40();
    if ((int)((int)sVar8 + (uint)*(ushort *)(in_ECX + 0x86c)) < 0) {
      uVar9 = 0;
    }
    else {
      FUN_0053fc10();
      sVar8 = FUN_00821b40();
      uVar9 = sVar8 + *(short *)(in_ECX + 0x86c);
    }
    *(ushort *)(in_ECX + 0x86c) = uVar9;
    sVar8 = DAT_008d314c;
    if ((int)DAT_008d314c < (int)(uint)uVar9) goto LAB_006a1724;
  }
  else {
    sVar8 = FUN_00821b40();
LAB_006a1724:
    *(short *)(in_ECX + 0x86c) = sVar8;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  sVar8 = *(short *)(in_ECX + 0x22);
  uStack_4 = 0;
  if ((sVar8 == 0x1e6) && (*(int *)(in_ECX + 0x698) != 0)) {
    fVar4 = (float)*(ushort *)(in_ECX + 0x86c) * 0.0002;
  }
  else {
    if ((sVar8 == 0x196) && ((*(int *)(in_ECX + 0x594) == 1 && (*(int *)(in_ECX + 0x6a0) != 0)))) {
      FUN_0059b060((float)*(ushort *)(in_ECX + 0x86c) * _DAT_008d33a8);
      iVar14 = *(int *)(in_ECX + 0x6a0);
      fStack_dc = *(float *)(iVar14 + 0x40);
      fStack_d8 = *(float *)(iVar14 + 0x44);
      fStack_d4 = *(float *)(iVar14 + 0x48);
      goto LAB_006a18d2;
    }
    if ((sVar8 == 0x250) && (*(int *)(in_ECX + 0x6a8) != 0)) {
      FUN_0059b060((float)*(ushort *)(in_ECX + 0x86c) * _DAT_008d33c0);
      iVar14 = *(int *)(in_ECX + 0x6a8);
      fStack_dc = *(float *)(iVar14 + 0x40);
      fStack_d8 = *(float *)(iVar14 + 0x44);
      fStack_d4 = *(float *)(iVar14 + 0x48);
      goto LAB_006a18d2;
    }
    if ((sVar8 != 0x1bb) || (*(int *)(in_ECX + 0x698) == 0)) {
      if ((sVar8 == 0x212) && (*(int *)(in_ECX + 0x698) != 0)) {
        FUN_0059af40(0,0,(float)*(ushort *)(in_ECX + 0x86c) * 0.0006);
        fStack_d0 = 0.0;
        fStack_dc = 0.0;
        fStack_cc = 0.0;
        fStack_d8 = 0.0;
        fStack_c8 = 0.0;
        fStack_d4 = 0.0;
      }
      goto LAB_006a18d2;
    }
    fVar4 = (float)*(ushort *)(in_ECX + 0x86c) * -0.0001;
  }
  FUN_0059b060(fVar4);
  iVar14 = *(int *)(in_ECX + 0x698);
  fStack_dc = *(float *)(iVar14 + 0x40);
  fStack_d8 = *(float *)(iVar14 + 0x44);
  fStack_d4 = *(float *)(iVar14 + 0x48);
LAB_006a18d2:
  fStack_e0 = -1000.0;
  fStack_e8 = 1000.0;
  if (0 < psVar3[2]) {
    iVar14 = 0;
    do {
      fVar4 = fStack_e0;
      if (*(char *)(*(int *)(psVar3 + 0xc) + 6 + iVar14 * 8) == 'A') {
        FUN_00411590(&fStack_d0,
                     *(int *)(iVar2 + 0x14) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + iVar14 * 8) * 6);
        fStack_88 = fStack_c8 - fStack_d4;
        fStack_8c = fStack_cc - fStack_d8;
        fStack_90 = fStack_d0 - fStack_dc;
        pfVar11 = (float *)FUN_0059c890(auStack_24,auStack_78,&fStack_90);
        fVar4 = fStack_d4 + pfVar11[2];
        fStack_cc = fStack_d8 + pfVar11[1];
        fStack_d0 = fStack_dc + *pfVar11;
        fStack_c8 = fVar4;
        fStack_9c = fStack_d0;
        fStack_98 = fStack_cc;
        fStack_94 = fVar4;
        FUN_00536e90(*(int *)(psVar3 + 10) +
                     (uint)*(ushort *)(*(int *)(psVar3 + 0xc) + iVar14 * 8) * 6,&fStack_d0);
        fVar5 = fVar4;
        if ((fVar4 <= fStack_e0) && (fVar5 = fStack_e0, fVar4 < fStack_e8)) {
          fStack_e8 = fVar4;
        }
        fStack_e0 = fVar5;
        FUN_00411590(&fStack_d0,
                     *(int *)(iVar2 + 0x14) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 2 + iVar14 * 8) * 6);
        fStack_7c = fStack_c8 - fStack_d4;
        fStack_80 = fStack_cc - fStack_d8;
        fStack_84 = fStack_d0 - fStack_dc;
        pfVar11 = (float *)FUN_0059c890(auStack_18,auStack_78,&fStack_84);
        fVar4 = fStack_d4 + pfVar11[2];
        fStack_cc = fStack_d8 + pfVar11[1];
        fStack_d0 = fStack_dc + *pfVar11;
        fStack_c8 = fVar4;
        fStack_a8 = fStack_d0;
        fStack_a4 = fStack_cc;
        fStack_a0 = fVar4;
        FUN_00536e90(*(int *)(psVar3 + 10) +
                     (uint)*(ushort *)(*(int *)(psVar3 + 0xc) + 2 + iVar14 * 8) * 6,&fStack_d0);
        fVar5 = fVar4;
        if ((fVar4 <= fStack_e0) && (fVar5 = fStack_e0, fVar4 < fStack_e8)) {
          fStack_e8 = fVar4;
        }
        fStack_e0 = fVar5;
        FUN_00411590(&fStack_d0,
                     *(int *)(iVar2 + 0x14) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 4 + iVar14 * 8) * 6);
        fStack_ac = fStack_c8 - fStack_d4;
        fStack_b0 = fStack_cc - fStack_d8;
        fStack_b4 = fStack_d0 - fStack_dc;
        pfVar11 = (float *)FUN_0059c890(auStack_30,auStack_78,&fStack_b4);
        fVar5 = fStack_d4 + pfVar11[2];
        fStack_cc = fStack_d8 + pfVar11[1];
        fStack_d0 = fStack_dc + *pfVar11;
        fStack_c8 = fVar5;
        fStack_c4 = fStack_d0;
        fStack_c0 = fStack_cc;
        fStack_bc = fVar5;
        FUN_00536e90(*(int *)(psVar3 + 10) +
                     (uint)*(ushort *)(*(int *)(psVar3 + 0xc) + 4 + iVar14 * 8) * 6,&fStack_d0);
        fVar4 = fVar5;
        if ((fVar5 <= fStack_e0) && (fVar4 = fStack_e0, fVar5 < fStack_e8)) {
          fStack_e8 = fVar5;
        }
      }
      fStack_e0 = fVar4;
      iVar14 = iVar14 + 1;
    } while (iVar14 < psVar3[2]);
  }
  if ((*(int *)(psVar3 + 0xe) != 0) && (iVar14 = 0, 0 < psVar3[2])) {
    do {
      FUN_00411660(*(undefined4 *)(psVar3 + 10),*(int *)(psVar3 + 0xc) + iVar14 * 8);
      iVar14 = iVar14 + 1;
    } while (iVar14 < psVar3[2]);
  }
  iVar14 = 0;
  if (0 < *psVar3) {
    iVar13 = *(int *)(psVar3 + 4);
    iVar15 = 0;
    do {
      fVar4 = fStack_e0;
      if (*(char *)(iVar15 + 0x10 + iVar13) == 'A') {
        pfVar11 = (float *)(*(int *)(iVar2 + 8) + iVar15);
        fStack_ac = *(float *)(*(int *)(iVar2 + 8) + 8 + iVar15) - fStack_d4;
        fStack_b0 = pfVar11[1] - fStack_d8;
        fStack_b4 = *pfVar11 - fStack_dc;
        pfVar11 = (float *)FUN_0059c890(auStack_30,auStack_78,&fStack_b4);
        fStack_bc = fStack_d4 + pfVar11[2];
        pfVar12 = (float *)(*(int *)(psVar3 + 4) + iVar15);
        fStack_c0 = fStack_d8 + pfVar11[1];
        fStack_c4 = fStack_dc + *pfVar11;
        *pfVar12 = fStack_c4;
        pfVar12[1] = fStack_c0;
        pfVar12[2] = fStack_bc;
        iVar13 = *(int *)(psVar3 + 4);
        fVar4 = *(float *)(iVar15 + 8 + iVar13) + *(float *)(iVar15 + 0xc + iVar13);
        if ((fVar4 <= fStack_e0) &&
           (fVar5 = *(float *)(iVar15 + 8 + iVar13) - *(float *)(iVar15 + 0xc + iVar13),
           fVar4 = fStack_e0, fVar5 < fStack_e8)) {
          fStack_e8 = fVar5;
        }
      }
      fStack_e0 = fVar4;
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + 0x14;
    } while (iVar14 < *psVar3);
  }
  if (*(float *)(iVar1 + 0x14) < fStack_e0) {
    fStack_c4 = pfStack_b8[3];
    fStack_c0 = pfStack_b8[4];
    fStack_bc = fStack_e0;
    pfStack_b8[3] = fStack_c4;
    pfStack_b8[4] = fStack_c0;
    pfStack_b8[5] = fStack_e0;
  }
  if (fStack_e8 < *(float *)(iVar1 + 8)) {
    fStack_c0 = pfStack_b8[1];
    fStack_c4 = *pfStack_b8;
    fStack_bc = fStack_e8;
    *pfStack_b8 = fStack_c4;
    pfStack_b8[1] = fStack_c0;
    pfStack_b8[2] = fStack_e8;
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

