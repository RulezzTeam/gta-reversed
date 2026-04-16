/*
 * Decompiled function
 * Entry address: 0x5a07d0
 * Signature: undefined FUN_005a07d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005a07d0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined2 uVar11;
  int in_ECX;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar13 = 0;
  if ((*(uint *)(in_ECX + 0x140) & 0x400) != 0) {
    return *(uint *)(in_ECX + 0x140);
  }
  iVar7 = *(int *)(in_ECX + 0x14);
  pfVar6 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar6 = (float *)(in_ECX + 4);
  }
  fVar1 = *pfVar6;
  cVar5 = DAT_008d0a24;
  if (fVar1 >= -1000.0) {
    cVar5 = DAT_00bb4a72;
  }
  if (cVar5 != '\0') {
    return CONCAT31((int3)(CONCAT22((short)((uint)pfVar6 >> 0x10),
                                    (ushort)(fVar1 < -1000.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == -1000.0) << 0xe) >> 8),cVar5);
  }
  fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
  fVar1 = (float)fVar14;
  iVar7 = FUN_0056e0d0(0xffffffff,0);
  if (iVar7 == 0) {
LAB_005a0876:
    FUN_0056e210(0xffffffff);
    iVar7 = FUN_00601110();
    if (iVar7 != 0) {
      iVar13 = FUN_0056e210(0xffffffff);
      goto LAB_005a089d;
    }
LAB_005a09fa:
    fVar4 = DAT_00b7cb5c * 0.005;
  }
  else {
    FUN_0056e0d0(0xffffffff,0);
    iVar7 = FUN_006d1080();
    if (iVar7 == 2) goto LAB_005a0876;
    FUN_0056e0d0(0xffffffff,0);
    iVar7 = FUN_006d1080();
    if (iVar7 == 1) goto LAB_005a0876;
    iVar13 = FUN_0056e0d0(0xffffffff,0);
LAB_005a089d:
    if (iVar13 == 0) goto LAB_005a09fa;
    iVar12 = *(int *)(iVar13 + 0x14);
    iVar7 = iVar12 + 0x30;
    if (iVar12 == 0) {
      iVar7 = iVar13 + 4;
    }
    iVar3 = *(int *)(in_ECX + 0x14);
    iVar8 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar8 = in_ECX + 4;
    }
    if (*(float *)(iVar7 + 8) < *(float *)(iVar8 + 8) - _FUN_00858ca0) {
LAB_005a09f8:
      iVar13 = 0;
      goto LAB_005a09fa;
    }
    iVar7 = iVar12 + 0x30;
    if (iVar12 == 0) {
      iVar7 = iVar13 + 4;
    }
    if (2100.0 < *(float *)(iVar7 + 4)) goto LAB_005a09f8;
    pfVar6 = (float *)(iVar12 + 0x30);
    if (iVar12 == 0) {
      pfVar6 = (float *)(iVar13 + 4);
    }
    pfVar9 = (float *)(iVar3 + 0x30);
    if (iVar3 == 0) {
      pfVar9 = (float *)(in_ECX + 4);
    }
    if (iVar12 == 0) {
      iVar12 = iVar13 + 4;
    }
    else {
      iVar12 = iVar12 + 0x30;
    }
    iVar7 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar7 = in_ECX + 4;
    }
    fVar14 = (float10)FUN_0053cc70(*pfVar6 - *pfVar9,*(float *)(iVar12 + 4) - *(float *)(iVar7 + 4))
    ;
    fVar2 = (float)fVar14;
    fVar14 = fVar14 - (float10)fVar1;
    if ((float10)3.1415927 < fVar14) {
      do {
        fVar14 = fVar14 - (float10)6.2831855;
      } while ((float10)3.1415927 < fVar14);
    }
    if (fVar14 < (float10)-3.1415927) {
      do {
        fVar14 = fVar14 + (float10)6.2831855;
      } while (fVar14 < (float10)-3.1415927);
    }
    fStack_34 = (float)fVar14;
    fVar4 = DAT_00b7cb5c * 0.05;
    fVar15 = fVar14;
    if (fVar14 < (float10)0.0) {
      fVar15 = -fVar14;
    }
    if (fVar15 <= (float10)fVar4) goto LAB_005a0a0a;
    if (fVar14 < (float10)0.0) {
      fVar2 = fVar1 - fVar4;
      goto LAB_005a0a0a;
    }
  }
  fVar2 = fVar4 + fVar1;
LAB_005a0a0a:
  FUN_0059b020(fVar2 - 1.5707964);
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_0054ef40(iVar7);
    }
    else {
      FUN_0059ad70(iVar7);
    }
  }
  uVar10 = FUN_00532b00();
  if (iVar13 != 0) {
    pfVar6 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
    if (*(int *)(iVar13 + 0x14) == 0) {
      pfVar6 = (float *)(iVar13 + 4);
    }
    iVar13 = *(int *)(in_ECX + 0x14);
    pfVar9 = (float *)(iVar13 + 0x30);
    if (iVar13 == 0) {
      pfVar9 = (float *)(in_ECX + 4);
    }
    fVar1 = SQRT((*pfVar9 - *pfVar6) * (*pfVar9 - *pfVar6) +
                 (pfVar9[1] - pfVar6[1]) * (pfVar9[1] - pfVar6[1]));
    uVar11 = (undefined2)((uint)pfVar9 >> 0x10);
    uVar10 = CONCAT22(uVar11,(ushort)(fVar1 < 120.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 120.0) << 0xe);
    if (fVar1 < 120.0) {
      if (fStack_34 < 0.0) {
        fStack_34 = -fStack_34;
      }
      uVar10 = CONCAT22(uVar11,(ushort)(fStack_34 < 0.1) << 8 | (ushort)NAN(fStack_34) << 10 |
                               (ushort)(fStack_34 == 0.1) << 0xe);
      if ((fStack_34 < 0.1) &&
         (uVar10 = DAT_00b7cb84 * 0x10624dd3, DAT_00b7cb84 / 4000 != DAT_00b7cb78 / 4000)) {
        FUN_0040fe30(auStack_18,iVar13 + 0x10,iVar13 + 0x20);
        uStack_24 = 0;
        uStack_20 = 0x40000000;
        uStack_1c = 0x40800000;
        FUN_0059c890(auStack_c,iVar13,&uStack_24);
        uVar10 = FUN_00737c80();
      }
    }
  }
  return uVar10;
}

