/*
 * Decompiled function
 * Entry address: 0x6f8170
 * Signature: undefined FUN_006f8170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_006528f0 @ 0x6528f0 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00661dc0 @ 0x661dc0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_006f8170(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int in_ECX;
  uint uVar22;
  float *pfVar23;
  int iVar24;
  float10 fVar25;
  float10 fVar26;
  int iStack_98;
  float fStack_84;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848b98;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar14 = FUN_0056e210(0xffffffff);
  if (*(int *)(iVar14 + 0x58c) == in_ECX) {
    ExceptionList = pvStack_c;
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar14 + 0x47c) + 0x10);
  if ((piVar8 != (int *)0x0) &&
     (((iVar14 = (**(code **)(*piVar8 + 0x10))(), iVar14 == 0x2bd ||
       (iVar14 = (**(code **)(*piVar8 + 0x10))(), iVar14 == 700)) && (piVar8[3] == in_ECX)))) {
    ExceptionList = pvStack_c;
    return;
  }
  uVar15 = (*(byte *)(in_ECX + 0x5b8) & 0x40) >> 6;
  if ((*(byte *)(in_ECX + 0x5cb) & 0xf) == *(byte *)(in_ECX + 0x5cb) >> 4) {
    ExceptionList = pvStack_c;
    return;
  }
  iVar14 = *(int *)(in_ECX + 0x5cc);
  piVar8 = (int *)(in_ECX + 0x5cc);
  if (iVar14 != 0) {
    uVar22 = *(uint *)(iVar14 + 0x478) >> 0x12 & 1;
    if ((uVar22 == 0) && ((*(uint *)(iVar14 + 0x46c) & 0x100) == 0)) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((uVar22 != 0) && ((*(uint *)(iVar14 + 0x46c) & 0x100) != 0)) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar14 = FUN_00600ee0(0x2c3);
    if (iVar14 != 0) {
      ExceptionList = pvStack_c;
      return;
    }
    if (*piVar8 != 0) {
      FUN_00571a00(piVar8);
    }
    iVar14 = *piVar8;
    if ((((*(uint *)(iVar14 + 0x478) & 0x40000) == 0) && ((*(uint *)(iVar14 + 0x46c) & 0x100) != 0))
       && (*(int *)(iVar14 + 0x58c) == in_ECX)) {
      FUN_00610f20(iVar14);
    }
    *piVar8 = 0;
  }
  piVar13 = DAT_00b74490;
  pfVar9 = *(float **)(in_ECX + 0x14);
  pfVar23 = pfVar9 + 0xc;
  if (pfVar9 == (float *)0x0) {
    pfVar23 = (float *)(in_ECX + 4);
  }
  fVar1 = pfVar23[2];
  fVar2 = pfVar9[2];
  iVar14 = DAT_00b74490[2];
  fVar3 = pfVar23[1];
  fVar4 = pfVar9[1];
  iStack_98 = 0;
  fStack_84 = 999999.0;
  fVar5 = *pfVar23;
  fVar6 = *pfVar9;
  if (iVar14 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  iVar16 = iVar14 * 0x7c4;
  do {
    iVar24 = iVar14 + -1;
    iVar14 = iVar14 + -1;
    iVar16 = iVar16 + -0x7c4;
    if ((((-1 < *(char *)(iVar24 + piVar13[1])) && (iVar24 = *piVar13 + iVar16, iVar24 != 0)) &&
        ((*(char *)(iVar24 + 0x484) == '\x01' &&
         ((iVar17 = FUN_005f7e80(iVar24), iVar17 == 0 && (*(int *)(iVar24 + 0x480) == 0)))))) &&
       ((*(int *)(iVar24 + 0x598) != 6 &&
        ((((((*(uint *)(iVar24 + 0x46c) & 0x100) == 0 &&
            ((*(uint *)(iVar24 + 0x478) & 0x40000) == 0)) &&
           (iVar17 = *(int *)(iVar24 + 0x530), iVar17 != 0x36)) &&
          ((iVar17 != 0x37 && (iVar17 != 0x38)))) && (iVar17 = FUN_00600ee0(700), iVar17 == 0))))))
    {
      iVar10 = *(int *)(in_ECX + 0x14);
      iVar17 = iVar10 + 0x30;
      if (iVar10 == 0) {
        iVar17 = in_ECX + 4;
      }
      iVar11 = *(int *)(iVar24 + 0x14);
      iVar18 = iVar11 + 0x30;
      if (iVar11 == 0) {
        iVar18 = iVar24 + 4;
      }
      FUN_0040fe60(auStack_6c,iVar18,iVar17);
      fVar25 = (float10)FUN_00406da0();
      if (fVar25 <= (float10)625.0) {
        iVar17 = iVar11 + 0x30;
        if (iVar11 == 0) {
          iVar17 = iVar24 + 4;
        }
        fVar26 = (float10)FUN_0040fdb0(iVar17,iVar10);
        fVar26 = fVar26 + (float10)-(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2);
        if (uVar15 == 0) {
          if (fVar26 <= (float10)0.0) {
LAB_006f8453:
            if ((float)fVar25 < fStack_84) {
              iStack_98 = iVar24;
              fStack_84 = (float)fVar25;
            }
          }
        }
        else if ((uVar15 != 1) || ((float10)0.0 <= fVar26)) goto LAB_006f8453;
      }
    }
  } while (iVar14 != 0);
  if (iStack_98 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  FUN_006528f0(iStack_98);
  iVar14 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  FUN_0059b920(*(undefined4 *)(in_ECX + 0x14),auStack_54);
  puVar19 = (undefined4 *)FUN_0059c890(auStack_60,auStack_54,auStack_6c);
  uVar20 = *puVar19;
  uVar21 = puVar19[1];
  uVar12 = puVar19[2];
  if (uVar15 == 0) {
    FUN_00406d70(*(undefined4 *)(in_ECX + 0x14));
  }
  else {
    FUN_00411a00(*(undefined4 *)(in_ECX + 0x14));
  }
  iVar16 = FUN_0061a5a0(0x58);
  uStack_4._0_1_ = 1;
  if (iVar16 != 0) {
    iVar14 = FUN_00661dc0(in_ECX,50000,1000,0x3f800000,0x40000000,0x40000000,1,1);
  }
  *(undefined4 *)(iVar14 + 0x44) = uVar20;
  *(undefined4 *)(iVar14 + 0x48) = uVar21;
  *(undefined4 *)(iVar14 + 0x4c) = uVar12;
  uStack_4._0_1_ = 2;
  *(undefined4 *)(iVar14 + 0x50) = 7;
  iVar16 = FUN_0061a5a0(0x40);
  uStack_4._0_1_ = 3;
  if (iVar16 == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = FUN_00632bd0();
  }
  uStack_4._0_1_ = 2;
  FUN_00632d10(iVar14);
  if (uVar15 == 0) {
    iVar14 = FUN_0061a5a0(0x50);
    uStack_4 = CONCAT31(uStack_4._1_3_,4);
    if (iVar14 != 0) {
      uVar21 = FUN_006402f0(in_ECX);
      goto LAB_006f861a;
    }
  }
  else {
    iVar14 = FUN_0061a5a0(0x50);
    uStack_4 = CONCAT31(uStack_4._1_3_,5);
    if (iVar14 != 0) {
      uVar21 = FUN_00640340(in_ECX,0,0);
      goto LAB_006f861a;
    }
  }
  uVar21 = 0;
LAB_006f861a:
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  FUN_00632d10(uVar21);
  FUN_00681af0(uVar20,3,0);
  bVar7 = *(byte *)(in_ECX + 0x5cb);
  *(byte *)(in_ECX + 0x5cb) = (bVar7 + 1 ^ bVar7) & 0xf ^ bVar7;
  *piVar8 = iStack_98;
  FUN_00571b70(piVar8);
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

