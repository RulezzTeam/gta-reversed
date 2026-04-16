/*
 * Decompiled function
 * Entry address: 0x520690
 * Signature: undefined FUN_00520690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0050cde0 @ 0x50cde0 | (global)
 * CALLEE: FUN_00520190 @ 0x520190 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_00516b20 @ 0x516b20 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_0050cfa0 @ 0x50cfa0 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00520690(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  float10 fVar15;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  sVar5 = *(short *)(in_ECX + 0xc);
  if (((sVar5 == 0x12) || (sVar5 == 0x16)) || (sVar5 == 3)) {
    bVar9 = true;
    if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) == 2) goto LAB_005206c8;
  }
  bVar9 = false;
LAB_005206c8:
  iVar13 = *(int *)(in_ECX + 0x21c);
  bVar11 = *(byte *)(iVar13 + 0x36) & 7;
  if ((sVar5 != 0x10) || (bVar10 = true, bVar11 != 2)) {
    bVar10 = false;
  }
  if (((!bVar9) && (!bVar10)) && (bVar11 != 3)) {
    return 0;
  }
  if (*(int *)(iVar13 + 0x14) == 0) {
    pfVar12 = (float *)(iVar13 + 4);
  }
  else {
    pfVar12 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
  }
  fStack_30 = *pfVar12;
  fStack_2c = pfVar12[1];
  fStack_28 = pfVar12[2];
  if (*(int *)(iVar13 + 0x14) == 0) {
    pfVar12 = (float *)(iVar13 + 4);
  }
  else {
    pfVar12 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
  }
  fStack_24 = *pfVar12 - *(float *)(in_ECX + 0x19c);
  pfVar1 = (float *)(in_ECX + 0x19c);
  pfVar2 = (float *)(in_ECX + 400);
  fStack_20 = pfVar12[1] - *(float *)(in_ECX + 0x1a0);
  fStack_1c = pfVar12[2] - *(float *)(in_ECX + 0x1a4);
  *pfVar2 = fStack_24;
  *(float *)(in_ECX + 0x194) = fStack_20;
  *(float *)(in_ECX + 0x198) = fStack_1c;
  if (bVar9) {
    fStack_30 = DAT_00b6f018;
    fStack_2c = DAT_00b6f01c;
    fStack_28 = DAT_00b6f020;
    *(undefined1 *)(in_ECX + 7) = 1;
    if (sVar5 == 0x12) {
      fStack_38 = *(float *)(in_ECX + 0xd0);
    }
    else {
      fStack_38 = 15.5;
    }
    if (*(int *)(iVar13 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar13 + 0x14));
    }
    iVar13 = *(int *)(iVar13 + 0x14);
    *pfVar1 = *(float *)(iVar13 + 0x10);
    *(undefined4 *)(in_ECX + 0x1a0) = *(undefined4 *)(iVar13 + 0x14);
    *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(iVar13 + 0x18);
    *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) + 0.2;
    fStack_4 = fStack_38 * *(float *)(in_ECX + 0x1a4);
    fStack_24 = fStack_30 + fStack_38 * *pfVar1;
    *pfVar1 = fStack_24;
    fStack_20 = fStack_2c + fStack_38 * *(float *)(in_ECX + 0x1a0);
    *(float *)(in_ECX + 0x1a0) = fStack_20;
    fStack_18 = fStack_30;
    fStack_1c = fStack_4 + fStack_28;
    DAT_00b7cd68 = *(undefined4 *)(in_ECX + 0x21c);
    *(float *)(in_ECX + 0x1a4) = fStack_1c;
    fStack_14 = fStack_2c;
    DAT_00b6fc70 = 0;
    fStack_10 = fStack_28;
    FUN_0050cde0(*(undefined4 *)(in_ECX + 0x21c));
    FUN_00520190(pfVar1,&fStack_18);
    iVar13 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x14);
    if (iVar13 == 0) {
      pfVar12 = (float *)(*(int *)(in_ECX + 0x21c) + 4);
    }
    else {
      pfVar12 = (float *)(iVar13 + 0x30);
    }
    fStack_24 = *pfVar12 - *pfVar1;
    fStack_20 = pfVar12[1] - *(float *)(in_ECX + 0x1a0);
    fStack_1c = pfVar12[2] - *(float *)(in_ECX + 0x1a4);
    *pfVar2 = fStack_24;
    *(float *)(in_ECX + 0x194) = fStack_20;
    *(float *)(in_ECX + 0x198) = fStack_1c;
    FUN_00509ce0();
    FUN_00516b20(*(undefined4 *)(in_ECX + 0x21c),0,pfVar1,&fStack_18);
    DAT_00b7cd68 = 0;
  }
  if (bVar10) {
    *(undefined1 *)(in_ECX + 7) = 1;
    FUN_007ee1d0(DAT_00c1703c,0x3d4ccccd);
    iVar13 = *(int *)(in_ECX + 0x21c);
    if (*(int *)(iVar13 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar13 + 0x14));
    }
    iVar13 = *(int *)(iVar13 + 0x14);
    *pfVar2 = *(float *)(iVar13 + 0x10);
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar13 + 0x14);
    *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar13 + 0x18);
    FUN_0059c910();
    if (*(int *)(*(int *)(in_ECX + 0x21c) + 0x590) == 5) {
      *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - 0.5;
    }
    iVar13 = FUN_006d1080();
    if (iVar13 == 2) {
      fStack_4 = *(float *)(in_ECX + 0x198) * 2.3;
      *pfVar1 = *pfVar2 * 2.3 + *pfVar1;
      *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x194) * 2.3 + *(float *)(in_ECX + 0x1a0);
      *(float *)(in_ECX + 0x1a4) = fStack_4 + *(float *)(in_ECX + 0x1a4);
      fStack_24 = -*pfVar2;
      fStack_20 = -*(float *)(in_ECX + 0x194);
      *pfVar2 = fStack_24;
      fStack_1c = -*(float *)(in_ECX + 0x198);
      *(float *)(in_ECX + 0x194) = fStack_20;
      *(float *)(in_ECX + 0x198) = fStack_1c;
      FUN_00509ce0();
    }
    else {
      iVar13 = FUN_006d1080();
      if (iVar13 == 3) {
        iVar13 = *(int *)(in_ECX + 0x21c);
        if (*(int *)(iVar13 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar13 + 0x14));
        }
        iVar13 = *(int *)(iVar13 + 0x14);
        fStack_24 = *(float *)(iVar13 + 0x20) * -1.0;
        iVar6 = *(int *)(in_ECX + 0x21c);
        fStack_20 = *(float *)(iVar13 + 0x24) * -1.0;
        fStack_1c = *(float *)(iVar13 + 0x28) * -1.0;
        *pfVar2 = fStack_24;
        *(float *)(in_ECX + 0x194) = fStack_20;
        *(float *)(in_ECX + 0x198) = fStack_1c;
        if (*(int *)(iVar6 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar6 + 0x14));
        }
        iVar13 = *(int *)(iVar6 + 0x14);
        *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(iVar13 + 0x10);
        *(undefined4 *)(in_ECX + 0x1b8) = *(undefined4 *)(iVar13 + 0x14);
        *(undefined4 *)(in_ECX + 0x1bc) = *(undefined4 *)(iVar13 + 0x18);
        fStack_4 = *(float *)(in_ECX + 0x198) * 0.25;
        *pfVar1 = *pfVar2 * 0.25 + *pfVar1;
        *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x194) * 0.25 + *(float *)(in_ECX + 0x1a0);
        *(float *)(in_ECX + 0x1a4) = fStack_4 + *(float *)(in_ECX + 0x1a4);
      }
      else {
        fStack_4 = *(float *)(in_ECX + 0x198) * 0.25;
        *pfVar1 = *pfVar2 * 0.25 + *pfVar1;
        *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x194) * 0.25 + *(float *)(in_ECX + 0x1a0);
        *(float *)(in_ECX + 0x1a4) = fStack_4 + *(float *)(in_ECX + 0x1a4);
        fStack_24 = -*pfVar2;
        fStack_20 = -*(float *)(in_ECX + 0x194);
        fStack_1c = -*(float *)(in_ECX + 0x198);
        *pfVar2 = fStack_24;
        *(float *)(in_ECX + 0x194) = fStack_20;
        *(float *)(in_ECX + 0x198) = fStack_1c;
      }
    }
  }
  if (bVar11 == 3) {
    fVar15 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
    fStack_1c = 0.0;
    fStack_24 = (float)-fVar15;
    *pfVar1 = fStack_24;
    fVar15 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
    fStack_20 = (float)-fVar15;
    *(float *)(in_ECX + 0x1a0) = fStack_20;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    iVar13 = *(int *)(in_ECX + 0x21c);
    *(float *)(in_ECX + 0x1a4) =
         (*(float *)(in_ECX + 0x1a4) -
         (*(float *)(iVar13 + 0x578) * *pfVar1 +
         *(float *)(iVar13 + 0x57c) * *(float *)(in_ECX + 0x1a0) +
         *(float *)(iVar13 + 0x580) * *(float *)(in_ECX + 0x1a4))) + 0.3;
    FUN_0059c910();
    fVar7 = _DAT_008cce4c + _DAT_00b6f0fc;
    if (fVar7 < 0.6) {
      fVar7 = 0.6;
    }
    fStack_14 = fVar7 * *(float *)(in_ECX + 0x1a0);
    fStack_10 = fVar7 * *(float *)(in_ECX + 0x1a4);
    fStack_24 = fVar7 * *pfVar1 + fStack_30;
    *pfVar1 = fStack_24;
    fStack_20 = fStack_14 + fStack_2c;
    fStack_1c = fStack_10 + fStack_28;
    *(float *)(in_ECX + 0x1a0) = fStack_20;
    *(float *)(in_ECX + 0x1a4) = fStack_1c;
    iVar6 = DAT_00b6f0f0;
    iVar13 = DAT_00b6f0f0 * 4;
    fVar7 = *(float *)(&DAT_008cce3c + iVar13);
    fVar8 = *(float *)(&DAT_008cce30 + iVar13);
    iVar14 = FUN_00601070();
    if (iVar14 != 0) {
      fVar3 = *(float *)(&DAT_008cce24 + iVar13);
      fVar4 = (float)(&DAT_008cce18)[iVar6];
      fStack_4 = fStack_28 - *(float *)(in_ECX + 0x1a4);
      fStack_18 = (fStack_30 - *pfVar1) * fVar3;
      fStack_24 = fStack_18 + fStack_30;
      *pfVar1 = fStack_24;
      fStack_20 = (fStack_2c - *(float *)(in_ECX + 0x1a0)) * fVar3 + fStack_2c;
      fStack_1c = fStack_4 * fVar3 + fStack_28;
      *(float *)(in_ECX + 0x1a0) = fStack_20;
      *(float *)(in_ECX + 0x1a4) = fStack_1c;
      *(float *)(in_ECX + 0x1a4) = fVar4 + *(float *)(in_ECX + 0x1a4);
    }
    *(float *)(in_ECX + 0x1a4) = fVar7 + *(float *)(in_ECX + 0x1a4);
    fStack_28 = fStack_28 + fVar8;
    FUN_0050cfa0(*(undefined4 *)(in_ECX + 0x21c),pfVar1,&fStack_30,0);
    DAT_00b6fc70 = 0;
    if (*(int *)(in_ECX + 0x21c) != 0) {
      iVar13 = FUN_00600ff0(0);
      if ((iVar13 != 0) && (*(int *)(iVar13 + 8) != 0)) {
        (&DAT_00b6fc74)[DAT_00b6fc70] = *(int *)(iVar13 + 8);
        DAT_00b6fc70 = DAT_00b6fc70 + 1;
      }
    }
    DAT_008a5b14 = 1;
    DAT_008a5b15 = 1;
    DAT_008a5b17 = 1;
    FUN_00520190(pfVar1,&fStack_30);
    fStack_24 = fStack_30 - *pfVar1;
    fStack_20 = fStack_2c - *(float *)(in_ECX + 0x1a0);
    fStack_1c = fStack_28 - *(float *)(in_ECX + 0x1a4);
    *pfVar2 = fStack_24;
    *(float *)(in_ECX + 0x194) = fStack_20;
    *(float *)(in_ECX + 0x198) = fStack_1c;
    FUN_00509ce0();
    FUN_00516b20(0,*(undefined4 *)(in_ECX + 0x21c),pfVar1,&fStack_30);
    if ((DAT_00b6f0f0 == 1) && (0.05 < *(float *)(DAT_00c1703c + 0x80))) {
      FUN_007ee1d0(DAT_00c1703c,0x3d4ccccd);
    }
  }
  FUN_00509ce0();
  return 1;
}

