/*
 * Decompiled function
 * Entry address: 0x6e4670
 * Signature: undefined FUN_006e4670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006e45b0 @ 0x6e45b0 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e4670(float param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  undefined **ppuVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 auStack_58 [5];
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar9 = *(int *)(in_ECX + 0x1c);
  ppuVar13 = &PTR_DAT_008d3698 + (uint)*(byte *)(in_ECX + 0xc) * 0xb;
  puVar14 = auStack_58;
  for (iVar12 = 0xb; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *ppuVar13;
    ppuVar13 = ppuVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  if (iVar9 != 0) {
    iVar9 = *(int *)(iVar9 + 8);
    iVar12 = *(int *)(iVar9 + 0x14);
    if (iVar12 == 0) {
      pfVar10 = (float *)(iVar9 + 4);
    }
    else {
      pfVar10 = (float *)(iVar12 + 0x30);
    }
    fStack_8c = *(float *)(in_ECX + 0x20) + *pfVar10;
    fStack_88 = *(float *)(in_ECX + 0x24) + pfVar10[1];
    iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
    if (iVar9 == 0) {
      pfVar11 = (float *)(*(int *)(in_ECX + 8) + 4);
    }
    else {
      pfVar11 = (float *)(iVar9 + 0x30);
    }
    fStack_5c = (*(float *)(in_ECX + 0x28) + pfVar10[2]) - pfVar11[2];
    fStack_60 = fStack_88 - pfVar11[1];
    fStack_64 = fStack_8c - *pfVar11;
    fVar15 = (float10)FUN_0059c970();
    fStack_74 = (float)fVar15;
    if ((float10)0.0 < fVar15) {
      fVar15 = (float10)FUN_0053cbe0(fStack_64,fStack_60,0,0);
      fStack_90 = (float)fVar15;
      fVar15 = (float10)FUN_0053cb50(fStack_90);
      fStack_90 = (float)fVar15;
      if (*(int *)(*(int *)(in_ECX + 8) + 0x14) == 0) {
        *(float *)(*(int *)(in_ECX + 8) + 0x10) = fStack_90;
      }
      else {
        FUN_0059b020(fStack_90);
      }
    }
    uVar8 = _rand();
    fStack_94 = (float)(uVar8 & 0xffff);
    iVar9 = FUN_00821b40();
    if (iVar9 < 5) {
      fStack_90 = *(float *)(*(int *)(in_ECX + 0x1c) + 0x14);
      iVar9 = _rand();
      *(float *)(in_ECX + 0x14) = (fStack_90 - fStack_40) * (float)iVar9 * 3.051851e-05 + fStack_40;
    }
    fVar1 = *(float *)(in_ECX + 0x14);
    if ('\0' < *(char *)(*(int *)(in_ECX + 0x1c) + 0xe)) {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x1c) + 0x18);
    }
    fVar15 = (float10)fVar1;
    if (_FUN_00858ca0 < fStack_74) {
      fVar15 = ((float10)fStack_74 - (float10)_FUN_00858ca0) * fVar15 * (float10)1.1;
    }
    iVar9 = *(int *)(in_ECX + 8);
    if (*(int *)(iVar9 + 0x14) == 0) {
      pfVar10 = (float *)(iVar9 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
    fStack_80 = *pfVar10;
    fStack_90 = fStack_74 - 0.01;
    fStack_94 = fStack_90;
    if (fStack_90 <= 0.0) {
      fStack_94 = 0.0;
    }
    fVar15 = fVar15 * (float10)param_1;
    if ((float10)fStack_94 <= fVar15) {
      if (fStack_90 <= 0.0) {
        fVar15 = (float10)0.0;
      }
      else {
        fVar15 = (float10)fStack_90;
      }
    }
    iVar12 = *(int *)(iVar9 + 0x14);
    if (iVar12 == 0) {
      fStack_68 = 0.0;
      fVar16 = (float10)fsin((float10)*(float *)(iVar9 + 0x10));
      fVar16 = -fVar16;
      fVar17 = (float10)fcos((float10)*(float *)(iVar9 + 0x10));
    }
    else {
      fStack_70 = *(float *)(iVar12 + 0x10);
      fVar16 = (float10)fStack_70;
      fStack_6c = *(float *)(iVar12 + 0x14);
      fStack_68 = *(float *)(iVar12 + 0x18);
      fVar17 = (float10)fStack_6c;
    }
    fStack_8c = (float)(fVar16 * fVar15);
    fStack_88 = (float)(fVar17 * fVar15);
    fStack_84 = (float)((float10)fStack_68 * fVar15);
    fStack_7c = pfVar10[1] + fStack_88;
    fStack_78 = pfVar10[2] + fStack_84;
    if (*(int *)(iVar9 + 0x14) == 0) {
      *(float *)(iVar9 + 4) = fStack_8c + fStack_80;
      *(float *)(iVar9 + 8) = fStack_7c;
      *(float *)(iVar9 + 0xc) = fStack_78;
    }
    else {
      *(float *)(*(int *)(iVar9 + 0x14) + 0x30) = fStack_8c + fStack_80;
      *(float *)(*(int *)(iVar9 + 0x14) + 0x34) = fStack_7c;
      *(float *)(*(int *)(iVar9 + 0x14) + 0x38) = fStack_78;
    }
    if (fStack_44 * 5.0 < fStack_74) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    goto LAB_006e4dd6;
  }
  bVar3 = false;
  if (((*(char *)(in_ECX + 0x30) == '\0') && (*(char *)(in_ECX + 0xe) == '\0')) &&
     (fStack_94 = (float)_rand(), (float)(int)fStack_94 * 3.051851e-05 < fStack_34)) {
    fVar15 = (float10)FUN_0041bd90(0xc0490fdb,0x40490fdb);
    *(float *)(in_ECX + 0x2c) = (float)fVar15;
    bVar3 = true;
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  if (iVar9 == 0) {
    pfVar10 = (float *)(*(int *)(in_ECX + 8) + 4);
  }
  else {
    pfVar10 = (float *)(iVar9 + 0x30);
  }
  fStack_80 = *pfVar10;
  fStack_7c = pfVar10[1];
  fStack_78 = pfVar10[2];
  uVar8 = _rand();
  fStack_94 = (float)(uVar8 & 0xffff);
  if ((0.0 < fStack_30) &&
     (((fStack_94 = (float)FUN_00821b40(), (float)(int)fStack_94 < 10.0 || (bVar3)) ||
      (*(char *)(in_ECX + 0x30) != '\0')))) {
    pfVar10 = (float *)FUN_0041ccb0(&fStack_70);
    fStack_8c = fStack_30 * *pfVar10;
    fStack_88 = fStack_30 * pfVar10[1];
    iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
    if (iVar9 == 0) {
      pfVar11 = (float *)(*(int *)(in_ECX + 8) + 4);
    }
    else {
      pfVar11 = (float *)(iVar9 + 0x30);
    }
    fStack_5c = fStack_30 * pfVar10[2] + pfVar11[2];
    fStack_60 = fStack_88 + pfVar11[1];
    fStack_64 = fStack_8c + *pfVar11;
    cVar5 = FUN_0056ba00(&fStack_80,&fStack_64,auStack_2c,&fStack_74,1,0,0,0,0,0,0,0);
    if (cVar5 == '\0') {
      *(undefined1 *)(in_ECX + 0x30) = 0;
    }
    else {
      fVar15 = (float10)FUN_0053cbe0(uStack_1c,uStack_18,0,0);
      fStack_94 = (float)fVar15;
      fVar15 = (float10)FUN_0053cb50(fStack_94);
      *(float *)(in_ECX + 0x2c) = (float)fVar15;
      *(undefined1 *)(in_ECX + 0x30) = 1;
    }
  }
  iVar9 = *(int *)(in_ECX + 8);
  iVar12 = *(int *)(iVar9 + 0x14);
  if (iVar12 == 0) {
    fStack_90 = *(float *)(iVar9 + 0x10);
  }
  else {
    fVar15 = (float10)fpatan(-(float10)*(float *)(iVar12 + 0x10),(float10)*(float *)(iVar12 + 0x14))
    ;
    fStack_90 = (float)fVar15;
  }
  if (*(float *)(in_ECX + 0x2c) <= fStack_90 + 3.1415927) {
    if (*(float *)(in_ECX + 0x2c) < fStack_90 - 3.1415927) {
      fVar1 = *(float *)(in_ECX + 0x2c) + 6.2831855;
      goto LAB_006e4b0e;
    }
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x2c) - 6.2831855;
LAB_006e4b0e:
    *(float *)(in_ECX + 0x2c) = fVar1;
  }
  fVar1 = *(float *)(in_ECX + 0x2c) - fStack_90;
  fVar2 = fVar1;
  if (fVar1 < 0.0) {
    fVar2 = -fVar1;
  }
  if (fStack_38 < fVar2) {
    if (fVar1 < 0.0) {
      fStack_90 = fStack_90 - fStack_38;
    }
    else {
      fStack_90 = fStack_38 + fStack_90;
    }
  }
  if (*(int *)(iVar9 + 0x14) == 0) {
    *(float *)(iVar9 + 0x10) = fStack_90;
  }
  else {
    FUN_0059b020(fStack_90);
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    iVar9 = FUN_0056e210(0);
    if (*(int *)(iVar9 + 0x14) == 0) {
      pfVar10 = (float *)(iVar9 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
    fStack_84 = fStack_78 - pfVar10[2];
    fStack_88 = fStack_7c - pfVar10[1];
    fStack_8c = fStack_80 - *pfVar10;
    fVar15 = (float10)FUN_0059c970();
    if (fVar15 < (float10)5.0) {
      uVar4 = FUN_00407180(0x23,0x32);
      *(undefined1 *)(in_ECX + 0xe) = uVar4;
      *(undefined2 *)(in_ECX + 0x10) = 0;
      uVar6 = FUN_00407180(2000,0x1194);
      *(undefined2 *)(in_ECX + 0x12) = uVar6;
      fVar15 = (float10)FUN_0053cbe0(fStack_8c,fStack_88,0,0);
      fStack_94 = (float)fVar15;
      fVar15 = (float10)FUN_0053cb50(fStack_94);
      *(float *)(in_ECX + 0x2c) = (float)fVar15;
      cVar5 = *(char *)(in_ECX + 0xc);
      if (((cVar5 == '\0') || (cVar5 == '\x01')) || (cVar5 == '\x02')) {
        fStack_94 = (float)fVar15;
        if (*(int *)(*(int *)(in_ECX + 8) + 0x14) == 0) {
          *(float *)(*(int *)(in_ECX + 8) + 0x10) = fStack_94;
        }
        else {
          FUN_0059b020(fStack_94);
        }
      }
    }
  }
  else if ((*(char *)(in_ECX + 0xe) == '\0') && (iVar9 = FUN_00407180(0,1000), iVar9 < 8)) {
    uVar4 = FUN_00407180(5,0xf);
    *(undefined1 *)(in_ECX + 0xe) = uVar4;
    *(undefined2 *)(in_ECX + 0x10) = 0;
    uVar6 = FUN_00407180(1000,0x9c4);
    *(undefined2 *)(in_ECX + 0x12) = uVar6;
  }
  cVar5 = *(char *)(in_ECX + 0xe);
  fVar15 = (float10)*(float *)(in_ECX + 0x14);
  if ('\0' < cVar5) {
    sVar7 = FUN_00821b40();
    *(short *)(in_ECX + 0x10) = *(short *)(in_ECX + 0x10) + sVar7;
    fVar15 = (float10)1.0 -
             (float10)*(ushort *)(in_ECX + 0x10) / (float10)*(ushort *)(in_ECX + 0x12);
    if (fVar15 <= (float10)0.0) {
      fVar15 = (float10)0.0;
    }
    fStack_94 = (float)(int)cVar5;
    fVar15 = (float10)(int)fStack_94 * (float10)0.1 * fVar15 * extraout_ST0 + extraout_ST0;
    if (*(ushort *)(in_ECX + 0x12) <= *(ushort *)(in_ECX + 0x10)) {
      *(undefined1 *)(in_ECX + 0xe) = 0;
    }
    *(float *)(in_ECX + 0x18) = (float)fVar15;
  }
  iVar9 = *(int *)(in_ECX + 8);
  iVar12 = *(int *)(iVar9 + 0x14);
  if (iVar12 == 0) {
    fStack_68 = 0.0;
    fVar17 = (float10)fsin((float10)*(float *)(iVar9 + 0x10));
    fVar17 = -fVar17;
    fVar16 = (float10)fcos((float10)*(float *)(iVar9 + 0x10));
    fStack_6c = (float)fVar16;
  }
  else {
    fStack_70 = *(float *)(iVar12 + 0x10);
    fVar17 = (float10)fStack_70;
    fStack_6c = *(float *)(iVar12 + 0x14);
    fStack_68 = *(float *)(iVar12 + 0x18);
  }
  fStack_5c = fStack_68 * param_1;
  fStack_8c = (float)(fVar17 * (float10)param_1 * fVar15);
  fStack_84 = (float)((float10)fStack_5c * fVar15);
  fStack_80 = fStack_8c + fStack_80;
  fStack_7c = (float)((float10)fStack_6c * (float10)param_1 * fVar15 + (float10)fStack_7c);
  fStack_78 = fStack_84 + fStack_78;
  if (*(int *)(iVar9 + 0x14) == 0) {
    *(float *)(iVar9 + 8) = fStack_7c;
    *(float *)(iVar9 + 4) = fStack_80;
    *(float *)(iVar9 + 0xc) = fStack_78;
  }
  else {
    *(float *)(*(int *)(iVar9 + 0x14) + 0x30) = fStack_80;
    *(float *)(*(int *)(iVar9 + 0x14) + 0x34) = fStack_7c;
    *(float *)(*(int *)(iVar9 + 0x14) + 0x38) = fStack_78;
  }
LAB_006e4dd6:
  if ((*(char *)(in_ECX + 0xc) == '\x03') || (*(char *)(in_ECX + 0xc) == '\x04')) {
    iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
    if (iVar9 == 0) {
      pfVar10 = (float *)(*(int *)(in_ECX + 8) + 4);
    }
    else {
      pfVar10 = (float *)(iVar9 + 0x30);
    }
    fStack_8c = *pfVar10;
    fStack_88 = pfVar10[1];
    cVar5 = FUN_006eb690(fStack_8c,fStack_88,pfVar10[2],&fStack_94,1,0);
    if (cVar5 != '\0') {
      iVar9 = *(int *)(in_ECX + 8);
      if (*(int *)(iVar9 + 0x14) == 0) {
        *(float *)(iVar9 + 0xc) = fStack_94 - 0.2;
        *(float *)(iVar9 + 4) = fStack_8c;
        *(float *)(iVar9 + 8) = fStack_88;
      }
      else {
        *(float *)(*(int *)(iVar9 + 0x14) + 0x30) = fStack_8c;
        *(float *)(*(int *)(iVar9 + 0x14) + 0x34) = fStack_88;
        *(float *)(*(int *)(iVar9 + 0x14) + 0x38) = fStack_94 - 0.2;
      }
    }
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x18);
  if (iVar9 != 0) {
    iVar9 = *(int *)(iVar9 + 4) + 0x10;
    if (*(int *)(*(int *)(in_ECX + 8) + 0x14) == 0) {
      FUN_0054ef40(iVar9);
    }
    else {
      FUN_0059ad70(iVar9);
    }
  }
  FUN_00532b00();
  FUN_00563280(*(undefined4 *)(in_ECX + 8));
  FUN_00563220(*(undefined4 *)(in_ECX + 8));
  pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  if (iVar9 == 0) {
    pfVar11 = (float *)(*(int *)(in_ECX + 8) + 4);
  }
  else {
    pfVar11 = (float *)(iVar9 + 0x30);
  }
  if (3600.0 < (*pfVar11 - *pfVar10) * (*pfVar11 - *pfVar10) +
               (pfVar11[1] - pfVar10[1]) * (pfVar11[1] - pfVar10[1]) +
               (pfVar11[2] - pfVar10[2]) * (pfVar11[2] - pfVar10[2])) {
    FUN_006e45b0(in_ECX);
  }
  return;
}

