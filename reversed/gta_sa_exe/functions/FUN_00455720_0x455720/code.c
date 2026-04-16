/*
 * Decompiled function
 * Entry address: 0x455720
 * Signature: undefined FUN_00455720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d870 @ 0x4551c0 | (global)
 * CALLEE: FUN_007034f0 @ 0x7034f0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_00454d20 @ 0x454d20 | (global)
 * CALLEE: thunk_FUN_00401527 @ 0x454ae0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: thunk_FUN_01565750 @ 0x455540 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 */

/* WARNING: Removing unreachable block (ram,0x004557d9) */
/* WARNING: Removing unreachable block (ram,0x00455cca) */

void FUN_00455720(float param_1)

{
  undefined1 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  float10 fVar19;
  float10 fVar20;
  float *pfStack_28;
  float *pfStack_24;
  float *pfStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar7 = (int)param_1;
  uStack_1c = thunk_FUN_0156d870(param_1);
  if ((int)*(short *)((int)param_1 + 0x22) == (uint)DAT_008cd5d8) {
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e) {
      uVar11 = *(uint *)((int)param_1 + 0x140) & 0xfdffffff;
      goto LAB_00455873;
    }
    *(uint *)((int)param_1 + 0x140) = *(uint *)((int)param_1 + 0x140) | 0x2000000;
    if ((DAT_00b70153 < 5) || (cVar8 = FUN_007034f0(), cVar8 != '\0')) {
      _rand();
      iVar18 = FUN_00821b40();
      iVar14 = *(int *)((int)param_1 + 0x14) + 0x30;
      fVar19 = (float10)fsin((float10)(DAT_00b7cb84 & 0x1fff) * (float10)0.0007666016);
      pfStack_20 = (float *)(float)((fVar19 + (float10)1.7) * (float10)3.7);
      if (*(int *)((int)param_1 + 0x14) == 0) {
        iVar14 = (int)param_1 + 4;
      }
      uVar13 = FUN_00821b40();
      FUN_006fc580(&stack0x00000001,0,100 - iVar18,uVar13,uVar13,0xff,iVar14,pfStack_20,0x42c80000,1
                   ,0,0,0,0,0,0,0x3fc00000,0,0x41700000,0,0);
      param_1 = (float)(100 - iVar18);
    }
  }
  else {
    iVar14 = FUN_00454d20();
    uVar11 = *(uint *)((int)param_1 + 0x140) ^
             (iVar14 << 0x19 ^ *(uint *)((int)param_1 + 0x140)) & 0x2000000;
LAB_00455873:
    *(uint *)((int)param_1 + 0x140) = uVar11;
  }
  if ((*(uint *)(iVar7 + 0x140) & 0x2000000) != 0) {
    return;
  }
  uVar11 = (uint)*(short *)(iVar7 + 0x22);
  if (uVar11 == (ushort)DAT_008cd5bc) goto LAB_0045593b;
  if (uVar11 == DAT_008cd5c0) {
    param_1._0_2_ = 0x30;
  }
  else if (((uVar11 != DAT_008cd5d0) && (uVar11 != DAT_008cd5c4)) && (uVar11 != DAT_008cd5d4)) {
    if ((uVar11 == DAT_008cd5c8) || (uVar11 == DAT_008cd5cc)) {
LAB_0045593b:
      param_1._0_2_ = 0x2f;
    }
    else if (uVar11 != DAT_008cd5e8) {
      if (uVar11 == DAT_008cd5ec) goto LAB_0045593b;
      if (uVar11 == DAT_008cd5e0) {
        param_1._0_2_ = 0x35;
      }
      else if (uVar11 != DAT_008cd5e4) {
        if (uVar11 == DAT_008cd5f0) goto LAB_0045593b;
        param_1._0_2_ = thunk_FUN_00401527(uVar11);
      }
    }
  }
  if ((((*(byte *)(iVar7 + 0x140) & 0xc) == 0) && (*(char *)(iVar7 + 0x13d) == '\0')) &&
     (*(short *)(iVar7 + 0x13e) == 0)) goto LAB_00455c07;
  puVar15 = &DAT_00b6f02c;
  if (DAT_00b6f03c == 0) {
    pfStack_24 = (float *)&DAT_00b6f02c;
  }
  else {
    pfStack_24 = (float *)(DAT_00b6f03c + 0x30);
  }
  iVar14 = *(int *)(iVar7 + 0x14);
  pfStack_20 = (float *)(iVar14 + 0x30);
  if (iVar14 == 0) {
    pfStack_20 = (float *)(iVar7 + 4);
  }
  if (DAT_00b6f03c == 0) {
    pfStack_28 = (float *)&DAT_00b6f02c;
  }
  else {
    pfStack_28 = (float *)(DAT_00b6f03c + 0x30);
  }
  pfVar16 = (float *)(iVar14 + 0x30);
  if (iVar14 == 0) {
    pfVar16 = (float *)(iVar7 + 4);
  }
  puVar17 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar17 = &DAT_00b6f02c;
  }
  iVar18 = iVar14 + 0x30;
  if (iVar14 == 0) {
    iVar18 = iVar7 + 4;
  }
  if (DAT_00b6f03c != 0) {
    puVar15 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  iVar12 = iVar14 + 0x30;
  if (iVar14 == 0) {
    iVar12 = iVar7 + 4;
  }
  if ((14.0 <= SQRT((*pfStack_24 - *pfStack_20) * (*pfStack_28 - *pfVar16) +
                    ((float)puVar17[1] - *(float *)(iVar18 + 4)) *
                    ((float)puVar15[1] - *(float *)(iVar12 + 4)))) || (0xf < DAT_00978678))
  goto LAB_00455c07;
  puVar15 = (undefined4 *)(iVar14 + 0x30);
  if (iVar14 == 0) {
    puVar15 = (undefined4 *)(iVar7 + 4);
  }
  uStack_18 = *puVar15;
  iVar18 = iVar14 + 0x30;
  if (iVar14 == 0) {
    iVar18 = iVar7 + 4;
  }
  uStack_14 = *(undefined4 *)(iVar18 + 4);
  iVar18 = iVar14 + 0x30;
  if (iVar14 == 0) {
    iVar18 = iVar7 + 4;
  }
  fStack_10 = *(float *)(iVar18 + 8) + 0.7;
  cVar8 = FUN_0070ce30(&uStack_18,&uStack_c,&pfStack_20,&pfStack_24,1,1);
  uVar6 = DAT_00978678;
  if (cVar8 == '\0') goto LAB_00455c07;
  uVar11 = (uint)DAT_00978678;
  (&DAT_00978680)[uVar11 * 9] = uStack_c;
  (&DAT_00978684)[uVar11 * 9] = uStack_8;
  (&DAT_0097868c)[uVar11 * 9] = pfStack_20;
  (&DAT_00978690)[uVar11 * 9] = pfStack_24;
  iVar18 = (uint)uVar6 * 0x24;
  uVar13 = thunk_FUN_00401527((int)*(short *)(iVar7 + 0x22));
  *(undefined4 *)(&DAT_00978688 + iVar18) = uVar13;
  iVar14 = param_1._0_2_ * 8;
  uVar9 = (&DAT_008a5fb1)[iVar14];
  uVar1 = (&DAT_008a5fb2)[iVar14];
  (&DAT_00978694)[iVar18] = (&DAT_008a5fb0)[iVar14];
  (&DAT_00978695)[iVar18] = uVar9;
  (&DAT_00978696)[iVar18] = uVar1;
  uVar9 = FUN_00821b40();
  (&DAT_00978697)[iVar18] = uVar9;
  if ((*(byte *)(iVar7 + 0x140) & 8) == 0) {
    bVar10 = (&DAT_00978698)[iVar18] & 0xfe;
  }
  else {
    bVar10 = (&DAT_00978698)[iVar18] | 1;
  }
  (&DAT_00978698)[iVar18] = bVar10;
  (&DAT_00978699)[iVar18] = *(undefined1 *)(iVar7 + 0x13d);
  uVar11 = (uint)DAT_008cd5e8;
  (&DAT_0097869c)[(uint)uVar6 * 9] = (uint)*(ushort *)(iVar7 + 0x13e) * 5;
  if ((int)*(short *)(iVar7 + 0x22) == uVar11) {
    iVar18 = (uint)DAT_00978678 * 0x24;
    iVar14 = thunk_FUN_0156d870(iVar7);
    uVar13 = thunk_FUN_01565750((*(byte *)(iVar14 + 0x1d) & 0x70) >> 4);
    uVar13 = FUN_006a0050(uVar13);
    *(undefined4 *)(&DAT_009786a0 + iVar18) = uVar13;
LAB_00455bf2:
    bVar10 = (&DAT_00978698)[iVar18] & 0xfd;
  }
  else {
    if ((int)*(short *)(iVar7 + 0x22) != (uint)DAT_008cd5ec) {
      *(undefined4 *)(&DAT_009786a0 + iVar18) = 0;
      goto LAB_00455bf2;
    }
    iVar18 = (uint)DAT_00978678 * 0x24;
    iVar14 = thunk_FUN_0156d870(iVar7);
    uVar13 = thunk_FUN_01565750((*(byte *)(iVar14 + 0x1d) & 0x70) >> 4);
    uVar13 = FUN_006a0050(uVar13);
    *(undefined4 *)(&DAT_009786a0 + iVar18) = uVar13;
    bVar10 = (&DAT_00978698)[iVar18] | 2;
  }
  DAT_00978678 = DAT_00978678 + 1;
  (&DAT_00978698)[iVar18] = bVar10;
LAB_00455c07:
  pfVar16 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14);
  fVar4 = pfVar16[4] - pfVar16[1];
  fVar5 = pfVar16[5] - pfVar16[2];
  fVar3 = fVar5;
  if (fVar5 < fVar4) {
    fVar3 = fVar4;
  }
  fVar2 = pfVar16[3] - *pfVar16;
  if ((pfVar16[3] - *pfVar16 <= fVar3) && (fVar2 = fVar5, fVar5 < fVar4)) {
    fVar2 = fVar4;
  }
  fVar2 = 1.2 / fVar2;
  if (fVar2 < 1.0) {
    fVar2 = 1.0;
  }
  param_1 = (fVar2 - 1.0) * 0.6 + 1.0;
  if (*(short *)(iVar7 + 0x22) == 0x16a) {
    param_1 = 1.2;
  }
  fVar19 = (float10)(DAT_00b7cb84 & 0x7ff) * (float10)0.0030566407;
  fVar20 = (float10)fcos(fVar19);
  pfStack_24 = (float *)(float)(fVar20 * (float10)param_1);
  fVar19 = (float10)fsin(fVar19);
  pfStack_20 = (float *)(float)(fVar19 * (float10)param_1);
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  **(float **)(iVar7 + 0x14) = (float)pfStack_24;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(float **)(*(int *)(iVar7 + 0x14) + 4) = pfStack_20;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x14) + 8) = 0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(float *)(*(int *)(iVar7 + 0x14) + 0x10) = -(float)pfStack_20;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(float **)(*(int *)(iVar7 + 0x14) + 0x14) = pfStack_24;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x18) = 0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x20) = 0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x24) = 0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
  }
  *(float *)(*(int *)(iVar7 + 0x14) + 0x28) = param_1;
  return;
}

