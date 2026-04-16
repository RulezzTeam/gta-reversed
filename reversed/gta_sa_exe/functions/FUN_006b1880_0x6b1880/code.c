/*
 * Decompiled function
 * Entry address: 0x6b1880
 * Signature: undefined FUN_006b1880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00502280 @ 0x502280 | (global)
 * CALLEE: FUN_006a6140 @ 0x6a6140 | (global)
 * CALLEE: FUN_006a38a0 @ 0x6a38a0 | (global)
 * CALLEE: FUN_006d21f0 @ 0x6d21f0 | (global)
 * CALLEE: FUN_006d2980 @ 0x6d2980 | (global)
 * CALLEE: FUN_006d29e0 @ 0x6d29e0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: FUN_006d1e80 @ 0x6d1e80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00424100 @ 0x424100 | (global)
 * CALLEE: FUN_00729b60 @ 0x729b60 | (global)
 * CALLEE: FUN_006a07a0 @ 0x6a07a0 | (global)
 * CALLEE: FUN_006a3a60 @ 0x6a3a60 | (global)
 * CALLEE: FUN_006a40f0 @ 0x6a40f0 | (global)
 * CALLEE: FUN_006a1460 @ 0x6a1460 | (global)
 * CALLEE: FUN_006ae850 @ 0x6ae850 | (global)
 * CALLEE: FUN_006a3ea0 @ 0x6a3ea0 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053ffe0 @ 0x53ffe0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * CALLEE: FUN_005433b0 @ 0x5433b0 | (global)
 * CALLEE: FUN_005485e0 @ 0x5485e0 | (global)
 * CALLEE: FUN_006f5300 @ 0x6f5300 | (global)
 * CALLEE: FUN_006dbce0 @ 0x6dbce0 | (global)
 * CALLEE: FUN_006a8c00 @ 0x6a8c00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint3 | uint3
 * TYPE: byte | byte
 * TYPE: float[12] | float[12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b1880(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  uint uVar12;
  uint3 uVar17;
  int iVar13;
  undefined4 uVar14;
  float *pfVar15;
  float *pfVar16;
  int *in_ECX;
  undefined4 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 unaff_ESI;
  bool bVar21;
  float10 fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined3 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  byte bStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a8 [12];
  float afStack_78 [12];
  undefined1 auStack_48 [32];
  undefined1 uStack_28;
  undefined1 uStack_25;
  
  fStack_c8 = (float)((uint)fStack_c8 & 0xffffff00);
  afStack_a8[2] = (float)(uint)((*(byte *)((int)in_ECX + 0x42f) & 2) != 0);
  iVar6 = FUN_00535300();
  afStack_a8[3] = *(float *)(iVar6 + 0x2c);
  *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) & 0xdf;
  *(undefined2 *)((int)in_ECX + 0x86a) = 0;
  *(byte *)(in_ECX + 0x21a) = *(byte *)(in_ECX + 0x21a) & 0xbf;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) & 0xfd;
  FUN_00502280();
  if (((in_ECX[0x165] == 4) || (in_ECX[0x165] == 3)) &&
     (((((*(char *)((int)in_ECX + 0x3ba) == '9' || (*(char *)((int)in_ECX + 0x3ba) == ':')) ||
        ((((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0 && ((float)in_ECX[0x130] < 250.0)) &&
         (*(char *)((int)in_ECX + 0x981) == '\x02')))) &&
       ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0x28)) &&
      ((((0.0 < (float)in_ECX[0x36] && (0.0 < (float)in_ECX[0x3a])) ||
        (cVar1 = FUN_006a6140(), cVar1 == '\0')) &&
       ((0.0 <= (float)in_ECX[0x13] || ((in_ECX[0x10] & 0x100U) != 0)))))))) {
    fStack_c8 = (float)CONCAT31(fStack_c8._1_3_,1);
  }
  if (((DAT_0096918b != '\0') && ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) &&
     ((*(short *)((int)in_ECX + 0x22) == 0x1a4 || (*(short *)((int)in_ECX + 0x22) == 0x1b6)))) {
    afStack_a8[2] = (float)((int)afStack_a8[2] + 0x10);
  }
  if ((DAT_00969165 != '\0') || (((uint)afStack_a8[2] & 0x10) != 0)) {
    in_ECX[0xe3] = in_ECX[0xe3] | 0x80000;
    *(undefined1 *)((int)in_ECX + 0x48a) = 0x65;
  }
  if ((*(byte *)((int)in_ECX + 0x429) & 2) != 0) {
    FUN_006a38a0();
  }
  FUN_006d21f0();
  FUN_006d2980();
  FUN_006d29e0();
  if (in_ECX[0x118] == 0) {
    bVar2 = *(byte *)(in_ECX + 0x10b) & 0xdf;
  }
  else {
    if (((*(byte *)(in_ECX + 0x10b) & 0x20) == 0) && ((*(byte *)(in_ECX + 0x12a) & 7) == 5)) {
      *(undefined2 *)((int)in_ECX + 0x4de) = 1000;
      in_ECX[0x138] = in_ECX[0x133];
      if (in_ECX[0x133] != 0) {
        FUN_00571b70(in_ECX + 0x138);
      }
    }
    bVar2 = *(byte *)(in_ECX + 0x10b) | 0x20;
  }
  *(byte *)(in_ECX + 0x10b) = bVar2;
  if (((char)in_ECX[0x121] != '\0') && (cVar1 = FUN_006d1d90(), cVar1 != '\0')) {
    FUN_006d1e80();
  }
  cVar1 = (**(code **)(*in_ECX + 0x108))(afStack_a8 + 2);
  fVar25 = uStack_c4;
  if (cVar1 != '\0') {
    return;
  }
  bVar2 = *(byte *)((int)in_ECX + 0x36) >> 3;
  uStack_d8 = (float)((uint)uStack_d8 & 0xffffff);
  if ((bVar2 == 4) || (bVar2 == 5)) {
    uStack_c4 = (float)((uint)uStack_c4 & 0xffffff);
    if (((*(byte *)((int)in_ECX + 0x42b) & 1) == 0) &&
       (((((float)in_ECX[0x11] == 0.0 && ((float)in_ECX[0x12] == 0.0)) &&
         ((float)in_ECX[0x13] == 0.0)) && (in_ECX[0x1fc] != 0x3f800000)))) {
      uStack_c4 = (float)CONCAT13(1,SUB43(fVar25,0));
    }
    if (in_ECX[0x165] == 4) {
      if ((((float)in_ECX[0x36] <= 0.0) || (in_ECX[0x37] == 0)) ||
         ((*(byte *)(in_ECX[0x37] + 0x36) & 7) != 2)) {
        fVar25 = 0.009;
      }
      else {
        fVar25 = 0.003;
      }
      fStack_c8 = 0.003;
      fVar28 = 0.1;
    }
    else if (bVar2 == 5) {
      fVar25 = 0.006;
      fStack_c8 = 0.0015;
      fVar28 = 0.015;
    }
    else {
      fVar25 = 0.003;
      fStack_c8 = 0.00090000004;
      fVar28 = 0.005;
    }
    in_ECX[0x1d] = (int)(((float)in_ECX[0x1d] + (float)in_ECX[0x11]) * 0.5);
    in_ECX[0x1e] = (int)(((float)in_ECX[0x1e] + (float)in_ECX[0x12]) * 0.5);
    in_ECX[0x1f] = (int)(((float)in_ECX[0x1f] + (float)in_ECX[0x13]) * 0.5);
    fStack_b8 = (float)in_ECX[0x16] + (float)in_ECX[0x22];
    fStack_b4 = ((float)in_ECX[0x20] + (float)in_ECX[0x14]) * 0.5;
    in_ECX[0x20] = (int)fStack_b4;
    fStack_b0 = ((float)in_ECX[0x15] + (float)in_ECX[0x21]) * 0.5;
    fStack_ac = fStack_b8 * 0.5;
    in_ECX[0x21] = (int)fStack_b0;
    in_ECX[0x22] = (int)fStack_ac;
    fVar27 = (float)in_ECX[0x1d];
    if (((fVar25 * DAT_00b7cb5c * fVar25 * DAT_00b7cb5c <
          (float)in_ECX[0x1f] * (float)in_ECX[0x1f] +
          (float)in_ECX[0x1e] * (float)in_ECX[0x1e] + fVar27 * fVar27) ||
        (fVar25 = (float)in_ECX[0x20],
        DAT_00b7cb5c * fStack_c8 * DAT_00b7cb5c * fStack_c8 <
        (float)in_ECX[0x22] * (float)in_ECX[0x22] +
        (float)in_ECX[0x21] * (float)in_ECX[0x21] + fVar25 * fVar25)) ||
       ((fVar28 <= (float)in_ECX[0x35] ||
        (((0.0 < (float)in_ECX[0x36] && (in_ECX[0x37] != 0)) &&
         ((*(byte *)(in_ECX[0x37] + 0x36) & 7) == 3)))))) {
LAB_006b1d1e:
      if (uStack_c4._3_1_ != '\0') goto LAB_006b1d2a;
      *(undefined1 *)(in_ECX + 0x2e) = 0;
    }
    else {
      if ((in_ECX[0x10] & 0x100U) != 0) {
        puVar18 = (undefined4 *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          puVar18 = &DAT_00b6f02c;
        }
        if (in_ECX[5] == 0) {
          piVar7 = in_ECX + 1;
        }
        else {
          piVar7 = (int *)(in_ECX[5] + 0x30);
        }
        FUN_0040fe60(&fStack_c0,piVar7,puVar18);
        fVar22 = (float10)FUN_00406da0();
        if (fVar22 < (float10)2500.0) goto LAB_006b1d1e;
      }
LAB_006b1d2a:
      bVar2 = (char)in_ECX[0x2e] + 1;
      *(byte *)(in_ECX + 0x2e) = bVar2;
      if ((10 < bVar2) || (uStack_c4._3_1_ != '\0')) {
        iVar6 = in_ECX[5];
        piVar7 = (int *)(iVar6 + 0x30);
        if (iVar6 == 0) {
          piVar7 = in_ECX + 1;
          piVar11 = in_ECX + 1;
        }
        else {
          piVar11 = (int *)(iVar6 + 0x30);
        }
        cVar1 = FUN_00424100(*piVar11,piVar7[1]);
        if (cVar1 == '\0') {
          if ((uStack_c4._3_1_ == '\0') || (10 < *(byte *)(in_ECX + 0x2e))) {
            *(undefined1 *)(in_ECX + 0x2e) = 10;
          }
          in_ECX[0x11] = 0;
          in_ECX[0x12] = 0;
          fStack_b4 = 0.0;
          fStack_b0 = 0.0;
          in_ECX[0x13] = 0;
          fStack_ac = 0.0;
          in_ECX[0x14] = 0;
          in_ECX[0x15] = 0;
          uStack_d8 = (float)CONCAT13(1,(undefined3)uStack_d8);
          in_ECX[0x16] = 0;
        }
      }
    }
    if ((((((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x2000000) != 0) && (0.0 < (float)in_ECX[0x213])) ||
         (((sVar5 = *(short *)((int)in_ECX + 0x22), sVar5 == 0x1bf || (sVar5 == 0x1a1)) &&
          (((char)in_ECX[600] == '\0' && ((float)in_ECX[0x36] < 0.0 != ((float)in_ECX[0x36] == 0.0))
           ))))) || (sVar5 == 0x21b)) ||
       ((DAT_00969152 != '\0' &&
        ((((((float)in_ECX[0x1f5] < 1.0 && (*(char *)((int)in_ECX + 0x747) == '\'')) ||
           (((float)in_ECX[0x1f6] < 1.0 && (*(char *)((int)in_ECX + 0x773) == '\'')))) ||
          (((float)in_ECX[0x1f7] < 1.0 && (*(char *)((int)in_ECX + 0x79f) == '\'')))) ||
         (((float)in_ECX[0x1f8] < 1.0 && (*(char *)((int)in_ECX + 0x7cb) == '\'')))))))) {
      uStack_d8 = (float)((uint)uStack_d8 & 0xffffff);
      *(undefined1 *)(in_ECX + 0x2e) = 0;
    }
  }
  iVar6 = 0;
  piVar7 = in_ECX + 0x23a;
  do {
    if (((*piVar7 != 0) &&
        (*(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2, DAT_00b7cd6e == '\0')) &&
       ((*(uint *)(*piVar7 + 0x1c) >> 5 & 1) != 0)) {
      in_ECX[7] = in_ECX[7] | 0x40;
      return;
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar6 < 4);
  if ((*(byte *)(in_ECX + 0x10b) & 2) != 0) {
    uStack_d8 = (float)((uint)uStack_d8 & 0xffffff);
    *(undefined1 *)(in_ECX + 0x2e) = 0;
  }
  uVar14 = 0;
  (**(code **)(*in_ECX + 0xe0))(0,0,0,0,0);
  if ((*(byte *)((int)in_ECX + 0x36) >> 3 == 0) &&
     ((*(short *)((int)in_ECX + 0x22) == 0x197 || (*(short *)((int)in_ECX + 0x22) == 0x259)))) {
    FUN_00729b60(0);
  }
  else {
    sVar5 = *(short *)((int)in_ECX + 0x22);
    if ((sVar5 == 0x1b0) || (sVar5 == 0x234)) {
      FUN_006ae850();
    }
    else if (((sVar5 == 0x1bb) || (sVar5 == 0x1e6)) ||
            ((sVar5 == 0x196 || (((sVar5 == 0x20c || (sVar5 == 0x250)) || (sVar5 == 0x212)))))) {
      cVar1 = FUN_006a1460(0xbf800000);
      if (cVar1 != '\0') {
        uVar14 = 0;
      }
    }
    else if ((sVar5 == 0x20d) || (sVar5 == 0x213)) {
      FUN_006a40f0();
    }
    else if ((in_ECX[0xe3] & 0x20000U) == 0) {
      if (((DAT_0096914c != '\0') || ((bStack_bc & 0x10) != 0)) &&
         ((*(byte *)((int)in_ECX + 0x36) >> 3 == 0 &&
          (fVar22 = (float10)FUN_00406da0(), (float10)0.040000003 < fVar22)))) {
        FUN_006a3a60();
      }
    }
    else {
      FUN_006a07a0();
    }
  }
  if ((in_ECX[0xe3] & 0x80000U) == 0) {
    if (in_ECX[0x25e] != 0) {
      FUN_004aa3f0();
      in_ECX[0x25e] = 0;
    }
    if (in_ECX[0x25f] != 0) {
      FUN_004aa3f0();
      in_ECX[0x25f] = 0;
    }
  }
  else {
    FUN_006a3ea0(0);
  }
  piVar7 = (int *)FUN_0056e0d0(0xffffffff,0);
  if (piVar7 == in_ECX) {
    FUN_0053fb70(0);
    sVar5 = FUN_0053ffe0();
    if (sVar5 != 0) {
      bVar2 = *(byte *)(in_ECX + 0x12a);
      if ((bVar2 & 7) == 1) {
        *(byte *)(in_ECX + 0x12a) = bVar2 & 0xfc | 4;
        *(undefined2 *)((int)in_ECX + 0x4de) = 7000;
        iVar6 = FUN_0056e210(0xffffffff);
        in_ECX[0x138] = iVar6;
        thunk_FUN_0156cc60("GA_12",0xffffffff,3000,0xffffffff);
      }
      else if ((bVar2 & 7) == 2) {
        *(byte *)(in_ECX + 0x12a) = bVar2 & 0xfd | 5;
        thunk_FUN_0156cc60("GA_12",0xffffffff,3000,0xffffffff);
      }
    }
  }
  if ((char)((uint)uVar14 >> 0x18) == '\0') {
    if ((*(byte *)((int)in_ECX + 0x42b) & 1) == 0) {
      (**(code **)(*in_ECX + 0x5c))(1);
    }
    uVar19 = in_ECX[0x10];
    fStack_c0 = (float)(CONCAT31(fStack_c0._1_3_,(char)((uint)in_ECX[7] >> 0xc)) & 0xffffff01);
    uVar23 = 0;
    if ((0.0 < (float)in_ECX[0x36]) && (0.1 < (float)in_ECX[0x3a])) {
      uVar23 = 1;
    }
    FUN_005485e0();
    if (*(short *)((int)in_ECX + 0x22) == 0x1cc) {
      piVar7 = in_ECX + 0x253;
      fVar25 = fStack_c0;
      uVar8 = FUN_006f5300((int)*(short *)(DAT_00a9b7f8 + 0x4a));
      FUN_006dbce0(uVar8,piVar7,fVar25,uVar23);
      uVar12 = in_ECX[0x10];
      if ((uVar12 & 0x100) == 0) {
        in_ECX[0x10] = uVar12 & 0xf7ffffff;
      }
      else {
        in_ECX[0x10] = uVar12 | 0x8000000;
      }
    }
    else {
      FUN_006a8c00();
    }
    if (((uVar19 & 0x100) == 0) && ((in_ECX[0x10] & 0x100U) != 0)) {
      if ((in_ECX[0x118] == 0) || (cVar1 = FUN_005df8f0(), cVar1 == '\0')) {
        iVar6 = 0;
        if ((char)in_ECX[0x122] != '\0') {
          piVar7 = in_ECX + 0x119;
          do {
            if ((*piVar7 != 0) && (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
              FUN_0060a8a0();
            }
            iVar6 = iVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar6 < (int)(uint)*(byte *)(in_ECX + 0x122));
        }
      }
      else {
        FUN_0060a8a0();
      }
    }
    if (*(short *)((int)in_ECX + 0x22) == 0x1d0) {
      (**(code **)(*in_ECX + 0x110))();
    }
    if (-1 < (char)in_ECX[0x21a]) {
      iVar6 = 4;
      pfVar16 = (float *)(in_ECX + 0x1f5);
      do {
        iVar6 = iVar6 + -1;
        fVar25 = 1.0 - pfVar16[0x29] / pfVar16[0x2d];
        *pfVar16 = (*pfVar16 - fVar25) / (1.0 - fVar25);
        pfVar16 = pfVar16 + 1;
      } while (iVar6 != 0);
    }
    (**(code **)(*in_ECX + 0x118))();
    piVar7 = in_ECX + 0x204;
    iVar6 = 0;
    iVar13 = 0;
    fStack_c0 = 0.0;
    pfVar15 = afStack_78;
    pfVar16 = (float *)(in_ECX + 0x1cb);
    do {
      fVar25 = fStack_c0;
      if (1.0 <= (float)piVar7[-0xf]) {
        if ((*(byte *)((int)fStack_b8 + 7) & 1) == 0) {
          pfVar10 = (float *)FUN_0059c790(&fStack_b4,in_ECX[5],
                                          *(int *)((int)fStack_b8 + 0x10) + 0x10 + iVar13);
        }
        else {
          pfVar10 = (float *)(*(int *)((int)fStack_b8 + 0x10) + (int)fStack_c0);
          *pfVar15 = *pfVar10;
          pfVar15[1] = pfVar10[1];
          pfVar15[2] = pfVar10[2];
          iVar9 = in_ECX[5];
          pfVar15[2] = pfVar15[2] - pfVar10[3];
          pfVar10 = (float *)FUN_0059c790(&uStack_d8,iVar9,pfVar15);
          fVar25 = fStack_c0;
        }
        *pfVar15 = *pfVar10;
        pfVar15[1] = pfVar10[1];
        pfVar15[2] = pfVar10[2];
      }
      else {
        *(undefined1 *)(iVar6 + 0x824 + (int)in_ECX) = 0;
        iVar9 = FUN_0055e630(*(undefined1 *)((int)pfVar16 + 0x1b));
        *piVar7 = iVar9;
        if (iVar9 == 2) {
          *(undefined1 *)(iVar6 + 0x824 + (int)in_ECX) = 1;
        }
        if (in_ECX[5] == 0) {
          pfVar10 = (float *)(in_ECX + 1);
        }
        else {
          pfVar10 = (float *)(in_ECX[5] + 0x30);
        }
        fStack_cc = pfVar16[-2] - *pfVar10;
        fStack_c8 = pfVar16[-1] - pfVar10[1];
        uStack_c4 = *pfVar16 - pfVar10[2];
        *pfVar15 = fStack_cc;
        pfVar15[1] = fStack_c8;
        pfVar15[2] = uStack_c4;
      }
      piVar7 = piVar7 + 1;
      fStack_c0 = (float)((int)fVar25 + 0x24);
      iVar6 = iVar6 + 1;
      iVar13 = iVar13 + 0x20;
      pfVar16 = pfVar16 + 0xb;
      pfVar15 = pfVar15 + 3;
    } while ((int)fStack_c0 < 0x90);
    piVar7 = in_ECX + 0x23e;
    piVar11 = in_ECX + 0x23a;
    iVar6 = 0;
    do {
      pfVar15 = (float *)FUN_00542ce0(&fStack_b4,*(undefined4 *)((int)afStack_78 + iVar6),
                                      *(undefined4 *)((int)afStack_78 + iVar6 + 4),
                                      *(undefined4 *)((int)afStack_78 + iVar6 + 8));
      pfVar16 = (float *)((int)afStack_a8 + iVar6);
      *pfVar16 = *pfVar15;
      *(float *)((int)afStack_a8 + iVar6 + 4) = pfVar15[1];
      *(float *)((int)afStack_a8 + iVar6 + 8) = pfVar15[2];
      if (*piVar11 != 0) {
        pfVar15 = (float *)FUN_00542ce0(&uStack_d8,*piVar7,piVar7[1],piVar7[2]);
        *pfVar16 = *pfVar16 - *pfVar15;
        *(float *)((int)afStack_a8 + iVar6 + 4) =
             *(float *)((int)afStack_a8 + iVar6 + 4) - pfVar15[1];
        fVar25 = *(float *)((int)afStack_a8 + iVar6 + 8);
        fVar28 = pfVar15[2];
        *piVar11 = 0;
        *(float *)((int)afStack_a8 + iVar6 + 8) = fVar25 - fVar28;
      }
      iVar6 = iVar6 + 0xc;
      piVar7 = piVar7 + 3;
      piVar11 = piVar11 + 1;
    } while (iVar6 < 0x30);
    iVar6 = in_ECX[5];
    fVar25 = (float)in_ECX[0x11] * *(float *)(iVar6 + 0x10) +
             (float)in_ECX[0x12] * *(float *)(iVar6 + 0x14) +
             (float)in_ECX[0x13] * *(float *)(iVar6 + 0x18);
    if ((((((*(byte *)((int)in_ECX + 0x42b) & 0x20) != 0) && (0.4 < (float)in_ECX[0x127])) &&
         ((float)in_ECX[0x128] < 0.1)) &&
        ((0.15 < fVar25 && (piVar11 = (int *)FUN_0056e0d0(0xffffffff,0), in_ECX == piVar11)))) &&
       ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10)) {
      if (((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) &&
         ((*(byte *)(in_ECX[0xe1] + 0xcc) & 2) == 0)) {
        uVar19 = in_ECX[0x21c];
        if (uVar19 == 0) {
          in_ECX[0x21c] = 1000;
        }
        else {
          uVar12 = FUN_00821b40();
          if (uVar12 < uVar19) {
            in_ECX[0x21c] = uVar19 - uVar12;
          }
          else {
            in_ECX[0x21c] = 0;
          }
        }
      }
      if ((((float)in_ECX[0x1f5] < 1.0) || ((float)in_ECX[0x1f7] < 1.0)) &&
         (((float)in_ECX[0x1f6] < 1.0 || ((float)in_ECX[0x1f8] < 1.0)))) {
        iVar6 = in_ECX[5];
        fStack_cc = *(float *)(iVar6 + 0x10) * -1.0;
        fStack_c8 = *(float *)(iVar6 + 0x14) * -1.0;
        uStack_c4 = *(float *)(iVar6 + 0x18) * -1.0;
        fStack_d0 = (float)in_ECX[0x24];
        if (2500.0 <= fStack_d0) {
          fStack_d0 = 2500.0;
        }
        fStack_d0 = fStack_d0 * -0.008;
        uStack_d8 = fStack_d0 * *(float *)(iVar6 + 0x20);
        fStack_d4 = fStack_d0 * *(float *)(iVar6 + 0x24);
        fStack_d0 = fStack_d0 * *(float *)(iVar6 + 0x28);
        FUN_00542a50(uStack_d8,fStack_d4,fStack_d0,fStack_cc,fStack_c8,uStack_c4);
      }
    }
    fStack_b8 = (float)in_ECX[0x128] * *(float *)(in_ECX[0xe1] + 0x94) * DAT_00b7cb5c;
    *(undefined1 *)((int)in_ECX + 0x962) = *(undefined1 *)((int)in_ECX + 0x961);
    *(undefined1 *)(in_ECX + 600) = 0;
    *(undefined1 *)((int)in_ECX + 0x961) = 0;
    iVar6 = 0;
    pfVar16 = (float *)(in_ECX + 0x1fd);
    do {
      if (1.0 <= pfVar16[-8]) {
        fVar28 = *pfVar16 - DAT_00b7cb5c;
        if (fVar28 <= 0.0) {
          fVar28 = 0.0;
        }
        *pfVar16 = fVar28;
        if (0.0 < fVar28) goto LAB_006b2717;
      }
      else {
        *pfVar16 = 4.0;
LAB_006b2717:
        *(char *)(in_ECX + 600) = (char)in_ECX[600] + '\x01';
        cVar1 = *(char *)(in_ECX[0xe1] + 0x74);
        if (cVar1 != '4') {
          if (cVar1 == 'F') {
            if (iVar6 != 0) {
              bVar21 = iVar6 == 2;
LAB_006b2743:
              if (!bVar21) goto LAB_006b274b;
            }
          }
          else {
            if (cVar1 != 'R') goto LAB_006b274b;
            if (iVar6 != 1) {
              bVar21 = iVar6 == 3;
              goto LAB_006b2743;
            }
          }
        }
        *(char *)((int)in_ECX + 0x961) = *(char *)((int)in_ECX + 0x961) + '\x01';
      }
LAB_006b274b:
      iVar6 = iVar6 + 1;
      pfVar16 = pfVar16 + 1;
    } while (iVar6 < 4);
    uVar19 = (uint)piVar7 & 0xffffff00;
    uVar26 = (undefined3)((uint)piVar7 >> 8);
    if (((in_ECX[0xe3] & 0x80000U) == 0) || (0.0 <= (float)in_ECX[0x229])) {
      if (((bStack_bc & 1) != 0) || (DAT_0096914c != '\0')) {
        uVar19 = CONCAT31(uVar26,1);
      }
    }
    else {
      uVar19 = CONCAT31(uVar26,2);
    }
    fVar28 = 0.0;
    if (((*(byte *)(in_ECX + 0x10a) & 0x10) != 0) &&
       ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x6000000) == 0)) {
      fVar22 = (float10)FUN_006d05e0(in_ECX + 0x127,in_ECX + 0x12d,in_ECX + 0x12e,&stack0xffffff20,
                                     in_ECX + 0x202,in_ECX + 0x203,
                                     *(undefined1 *)((int)in_ECX + 0x961),uVar19);
      fVar28 = (float)(fVar22 / (float10)(float)in_ECX[0x25]);
    }
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x18) {
      fVar27 = (float)in_ECX[0x228] * *(float *)(in_ECX[0xe1] + 0x28);
    }
    else {
      fVar27 = *(float *)(in_ECX[0xe1] + 0x28);
    }
    fVar27 = (fVar27 * _DAT_00c1bfec * 0.25) / (float)in_ECX[0x25];
    if ((DAT_0096914c != '\0') ||
       ((*(short *)((int)in_ECX + 0x22) == 0x21b && ((float)in_ECX[0x265] == 0.0)))) {
      fVar27 = fVar27 * 4.0;
    }
    piVar7 = (int *)FUN_0056e0d0(0xffffffff,0);
    if ((in_ECX != piVar7) && (((bStack_bc & 1) != 0 || (DAT_0096914c != '\0')))) {
      fVar27 = fVar27 * 1.2;
      fVar28 = fVar28 * 1.4;
      if (((bStack_bc & 2) != 0) || (DAT_0096914c != '\0')) {
        fVar27 = fVar27 * 1.3;
        fVar28 = fVar28 * 1.4;
      }
    }
    if (0.0 < _DAT_008d3214) {
      if ((fVar25 <= 0.01) ||
         ((((float)in_ECX[0x1fd] <= 0.0 && ((float)in_ECX[0x1fe] <= 0.0)) ||
          ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0)))) {
LAB_006b2a28:
        fVar22 = (float10)1.0;
      }
      else {
        pfVar16 = (float *)in_ECX[5];
        uStack_28 = 0x3c;
        fVar24 = (float)in_ECX[0x11] * *pfVar16 +
                 (float)in_ECX[0x12] * pfVar16[1] + (float)in_ECX[0x13] * pfVar16[2];
        uStack_25 = 1;
        fVar22 = (float10)FUN_0055eb50(auStack_48);
        fVar22 = (fVar22 * (float10)fVar27 * (float10)_DAT_008d3214 * (float10)4.0) /
                 ((float10)fVar25 * (float10)fVar25);
        if (fVar22 <= (float10)1.0) {
          fStack_c0 = (float)fVar22;
        }
        else {
          fStack_c0 = 1.0;
        }
        fVar22 = (float10)FUN_00821e70();
        fVar22 = fVar22 / ((float10)*(float *)(in_ECX[0xe1] + 0xa0) * (float10)0.017453292);
        if (((((float)in_ECX[0x125] < 0.0) && (0.05 < fVar24)) ||
            ((0.0 < (float)in_ECX[0x125] && (fVar24 < -0.05)))) ||
           (((*(byte *)(in_ECX + 0x10a) & 0x20) != 0 || ((float10)1.0 < fVar22))))
        goto LAB_006b2a28;
      }
      in_ECX[0x125] = (int)(float)(fVar22 * (float10)(float)in_ECX[0x125]);
    }
    fVar25 = fStack_b8;
    uVar19 = (uint)in_ECX[0xe3] >> 0x17;
    if ((uVar19 & 1) == 0) {
      if ((in_ECX[0xe3] & 0x20U) == 0) {
        iVar6 = in_ECX[0x125];
      }
      else {
        iVar6 = -0x3b864000;
      }
      FUN_006a4ec0(0,2,iVar6,afStack_a8,afStack_78,fVar27,fVar28,fStack_b8,1);
    }
    if ((in_ECX[0xe3] & 0x20U) == 0) {
      if ((in_ECX[0xe3] & 0x40U) == 0) {
        fVar24 = -999.0;
      }
      else {
        fVar24 = (float)in_ECX[0x126];
      }
    }
    else {
      fVar24 = -(float)in_ECX[0x125];
    }
    uVar23 = FUN_006a4ec0(1,3,fVar24,afStack_a8,afStack_78,fVar27,fVar28,fVar25,0);
    if ((uVar19 & 1) != 0) {
      if ((*(byte *)(in_ECX + 0xe3) & 0x20) == 0) {
        iVar6 = in_ECX[0x125];
      }
      else {
        iVar6 = -0x3b864000;
      }
      uVar23 = FUN_006a4ec0(0,2,iVar6,afStack_a8,afStack_78,fVar27,fVar28,fVar25,1);
    }
    uVar17 = (uint3)((uint)uVar23 >> 8);
    bVar2 = *(byte *)((int)in_ECX + 0x36) >> 3;
    if (bVar2 == 0) {
      if ((((in_ECX[0xe3] & 0x20000U) == 0) && (DAT_0096914c == '\0')) && ((bStack_bc & 0x10) == 0))
      {
        FUN_006e0950(CONCAT31(uVar17,1));
      }
      else {
        FUN_006e0950((uint)uVar17 << 8);
      }
    }
    else if (((((short)in_ECX[0x117] == 0) || ((short)in_ECX[0x117] == -1)) || (bVar2 == 5)) &&
            (in_ECX[0x145] != 0)) {
      in_ECX[0x145] = in_ECX[0x145] + -1;
    }
    if (*(short *)((int)in_ECX + 0x22) != 0x1d0) {
      (**(code **)(*in_ECX + 0x110))();
    }
  }
  else {
    FUN_005433b0();
    *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xde;
    in_ECX[0x229] = 0x3f800000;
  }
  FUN_006a7090(unaff_ESI);
  if (((*(char *)((int)in_ECX + 0x42d) < '\0') && (((byte)DAT_00b7cb4c & 7) == 5)) &&
     ((cVar1 = FUN_006d8470(), cVar1 != '\0' &&
      ((*(short *)((int)in_ECX + 0x22) != 0x1a7 &&
       (piVar7 = (int *)FUN_0056e0d0(0xffffffff,0), piVar7 == in_ECX)))))) {
    FUN_0041d660();
  }
  fVar28 = 0.0;
  fVar27 = 0.0;
  fVar25 = 0.0;
  iVar6 = 0;
  pfVar16 = (float *)(in_ECX + 0x1f5);
  puVar20 = (undefined1 *)((int)in_ECX + 0x747);
  fStack_c0 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
              (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
  do {
    fVar24 = pfVar16[4] - *pfVar16;
    if ((((0.3 < fVar24) && ((bStack_bc & 8) == 0)) && (0.040000003 < fStack_c0)) &&
       (FUN_006c21b0(iVar6), fVar28 < fVar24)) {
      fVar28 = fVar24;
    }
    if ((*pfVar16 < 1.0) && ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) {
      iVar13 = FUN_0055e810(*puVar20);
      if (fVar27 <= (float)iVar13 * 0.1) {
        fVar27 = (float)iVar13 * 0.1;
      }
    }
    cVar1 = (char)((uint)uVar14 >> 0x18);
    if ((((pfVar16[8] < 0.0 != (pfVar16[8] == 0.0)) &&
         ((0.5 < (float)in_ECX[0x127] || ((float)in_ECX[0x127] < -0.5)))) &&
        ((((fVar24 = _DAT_008d349c, iVar6 == 0 || (iVar6 == 2)) &&
          ((&DAT_00c2ba50)[(uint)*(byte *)in_ECX[0xe1] * 0xe0] != 'R')) ||
         (((iVar6 == 1 || (iVar6 == 3)) &&
          ((&DAT_00c2ba50)[(uint)*(byte *)in_ECX[0xe1] * 0xe0] != 'F')))))) ||
       (fVar24 = _DAT_008d3498, pfVar16[0x65] == 1.4013e-45)) {
      fVar25 = fVar25 + fVar24;
    }
    pfVar16[4] = *pfVar16;
    *pfVar16 = 1.0;
    iVar6 = iVar6 + 1;
    pfVar16 = pfVar16 + 1;
    puVar20 = puVar20 + 0x2c;
  } while (iVar6 < 4);
  if (*(char *)(in_ECX[0xe1] + 0x74) == '4') {
    fVar24 = 0.25;
  }
  else {
    fVar24 = 0.5;
  }
  fVar25 = fVar25 * fVar24;
  fVar22 = (float10)FUN_00822130();
  in_ECX[0x12f] =
       (int)(float)(fVar22 * (float10)(float)in_ECX[0x12f] +
                   ((float10)1.0 - fVar22) * (float10)fVar25);
  if (800 < (DAT_00b7cb84 & 0x7ff)) {
    if (0.29 <= fVar27) {
      fVar28 = 0.0;
    }
    fVar27 = 0.0;
  }
  if (((((bStack_bc & 8) == 0) && ((0.0 < fVar28 || (0.0 < fVar27)))) &&
      ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) &&
     (0.010000001 <
      (float)in_ECX[0x13] * (float)in_ECX[0x13] +
      (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11])) {
    if (fVar28 <= 0.0) {
      uVar3 = FUN_00821b40();
      fStack_c0 = (float)CONCAT31(fStack_c0._1_3_,uVar3);
      uVar14 = FUN_00821b40();
      uVar23 = 0;
      fVar25 = fStack_c0;
      FUN_0053fb70(0,uVar14,fStack_c0,0);
      thunk_FUN_0053f925(uVar14,fVar25,uVar23);
    }
    else {
      uVar3 = FUN_00821b40();
      fStack_c0 = (float)CONCAT31(fStack_c0._1_3_,uVar3);
      uVar14 = FUN_00821b40();
      uVar23 = 0;
      fVar25 = fStack_c0;
      FUN_0053fb70(0,uVar14,fStack_c0,0);
      thunk_FUN_0053f925(uVar14,fVar25,uVar23);
    }
  }
  *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xde;
  if ((*(byte *)((int)in_ECX + 0x429) & 0x20) == 0) {
    FUN_0042ce40();
  }
  if (((in_ECX[0xe3] & 0x20000U) == 0) ||
     (0.2 <= SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                  (float)in_ECX[0x12] * (float)in_ECX[0x12] +
                  (float)in_ECX[0x11] * (float)in_ECX[0x11]))) goto LAB_006b31e5;
  if ((*(byte *)((int)in_ECX + 0x36) >> 3 != 3) ||
     (((iVar6 = *(char *)((int)in_ECX + 0x48b) * 0x28, *(float *)(&DAT_00c1cb78 + iVar6) <= 0.5 ||
       (*(float *)(&DAT_00c1cb7c + iVar6) <= 0.5)) &&
      ((*(float *)(&DAT_00c1cb80 + iVar6) <= 0.5 || (*(float *)(&DAT_00c1cb84 + iVar6) <= 0.5))))))
  {
    if (((*(byte *)((int)in_ECX + 0x36) >> 3 != 0) || (in_ECX[0x118] == 0)) ||
       (cVar4 = FUN_005df8f0(), cVar4 == '\0')) goto LAB_006b31e5;
    FUN_00609560();
    sVar5 = FUN_0053fc50();
    if ((ABS((float)(int)sVar5) <= 50.0) || (sVar5 = FUN_0053fc10(), 50.0 <= ABS((float)(int)sVar5))
       ) goto LAB_006b31e5;
  }
  pfVar16 = (float *)in_ECX[5];
  fVar25 = pfVar16[4] * (float)in_ECX[0x14] +
           (float)in_ECX[0x15] * pfVar16[5] + (float)in_ECX[0x16] * pfVar16[6];
  FUN_00822130();
  fVar22 = (float10)FUN_00822130();
  uStack_c4 = (float)in_ECX[0x24];
  fVar22 = fVar22 * (float10)fVar25 - (float10)fVar25;
  uStack_d8 = (float)(fVar22 * (float10)pfVar16[8] * (float10)-1.0);
  fStack_d0 = (float)(fVar22 * (float10)(pfVar16[10] * -1.0));
  fStack_cc = uStack_d8 * uStack_c4;
  fStack_c8 = (float)(fVar22 * (float10)pfVar16[9] * (float10)-1.0 * (float10)uStack_c4);
  uStack_c4 = fStack_d0 * uStack_c4;
  pfVar15 = (float *)FUN_0059c790(&fStack_b4,pfVar16,in_ECX + 0x29);
  uStack_d8 = *pfVar16 + *pfVar15;
  fStack_d4 = pfVar15[1] + pfVar16[1];
  fStack_d0 = pfVar15[2] + pfVar16[2];
  FUN_00542a50(fStack_cc,fStack_c8,uStack_c4,uStack_d8,fStack_d4,fStack_d0);
LAB_006b31e5:
  iVar6 = in_ECX[0x131];
  if (iVar6 == 0) {
    iVar6 = in_ECX[0x132];
    if (iVar6 != 0) {
      if ((*(byte *)(iVar6 + 0x36) & 0xf8) == 0x50) {
        if (*(int **)(iVar6 + 0x4c4) == in_ECX) {
          FUN_00542860();
          FUN_00542800();
        }
      }
      else {
        FUN_00571a00(in_ECX + 0x132);
        in_ECX[0x132] = 0;
      }
    }
  }
  else if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x50) {
    bVar21 = false;
    if (((*(float *)(iVar6 + 0x44) != 0.0) || (*(float *)(iVar6 + 0x48) != 0.0)) ||
       ((*(float *)(iVar6 + 0x4c) != 0.0 ||
        (0.010000001 <
         (float)in_ECX[0x13] * (float)in_ECX[0x13] +
         (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11])))) {
      bVar21 = true;
      FUN_006e0050(0,0);
    }
    FUN_006dfc50(0,0);
    if ((in_ECX[0x131] != 0) && ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x50)) {
      if (bVar21) {
        FUN_006e0050(0,1);
      }
      FUN_006dfc50(0,1);
    }
  }
  else {
    (**(code **)(*in_ECX + 0xf8))();
  }
  if (((in_ECX[0x10] & 4U) == 0) || ((in_ECX[0x10] & 8U) == 0)) {
    if ((((((cVar1 == '\0') &&
           (((((float)in_ECX[0x127] == 0.0 || ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)) &&
             (ABS((float)in_ECX[0x11]) < 0.005)) &&
            ((ABS((float)in_ECX[0x12]) < 0.005 && (ABS((float)in_ECX[0x13]) < 0.005)))))) &&
          (((float)in_ECX[0x36] <= 0.0 ||
           (iVar6 = in_ECX[0x37], iVar13 = FUN_0056e210(0xffffffff), iVar6 != iVar13)))) &&
         ((((in_ECX[0x165] != 4 || ((float)in_ECX[0x265] == 0.0)) &&
           ((in_ECX[0x165] != 3 || ((float)in_ECX[0x266] == 0.0)))) &&
          ((((float)*(ushort *)(in_ECX + 0x21b) == 0.0 ||
            (*(ushort *)(in_ECX + 0x21b) == *(ushort *)((int)in_ECX + 0x86e))) &&
           ((in_ECX[0x10] & 0x100U) == 0)))))) &&
        ((iVar6 = in_ECX[0x131], iVar6 == 0 ||
         (((*(float *)(iVar6 + 0x44) == 0.0 && (*(float *)(iVar6 + 0x48) == 0.0)) &&
          (*(float *)(iVar6 + 0x4c) == 0.0)))))) &&
       ((((float)in_ECX[0x1f9] < 1.0 || ((float)in_ECX[0x1fa] < 1.0)) ||
        (((float)in_ECX[0x1fb] < 1.0 || ((float)in_ECX[0x1fc] < 1.0)))))) {
      if ((*(short *)((int)in_ECX + 0x22) == 0x21b) ||
         ((DAT_00969152 != '\0' &&
          ((((((float)in_ECX[0x1f9] < 1.0 && (*(char *)((int)in_ECX + 0x747) == '\'')) ||
             (((float)in_ECX[0x1fa] < 1.0 && (*(char *)((int)in_ECX + 0x773) == '\'')))) ||
            (((float)in_ECX[0x1fb] < 1.0 && (*(char *)((int)in_ECX + 0x79f) == '\'')))) ||
           (((float)in_ECX[0x1fc] < 1.0 && (*(char *)((int)in_ECX + 0x7cb) == '\'')))))))) {
        *(undefined1 *)(in_ECX + 0x2e) = 0;
      }
      else {
        uStack_d8 = 0.0;
        fStack_d4 = 0.0;
        in_ECX[0x11] = 0;
        fStack_d0 = 0.0;
        in_ECX[0x12] = 0;
        in_ECX[0x13] = 0;
        in_ECX[0x16] = 0;
      }
    }
  }
  else {
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x18] = 0;
    in_ECX[0x19] = 0;
    uStack_d8 = 0.0;
    in_ECX[0x1a] = 0;
    fStack_d4 = 0.0;
    fStack_d0 = 0.0;
    in_ECX[0x1b] = 0;
    in_ECX[0x1c] = 0;
  }
  if (0.0 < DAT_00c81340) {
    if (in_ECX[5] == 0) {
      pfVar16 = (float *)(in_ECX + 1);
    }
    else {
      pfVar16 = (float *)(in_ECX[5] + 0x30);
    }
    fStack_cc = *pfVar16;
    fStack_c8 = pfVar16[1];
    fStack_c0 = DAT_00c81340 * 0.5;
    uStack_c4 = pfVar16[2];
    iVar6 = _rand();
    fVar25 = (float)iVar6 * 3.051851e-05 * fStack_c0 + uStack_c4;
    if (in_ECX[5] == 0) {
      in_ECX[3] = (int)fVar25;
      in_ECX[1] = (int)fStack_cc;
      in_ECX[2] = (int)fStack_c8;
    }
    else {
      *(float *)(in_ECX[5] + 0x30) = fStack_cc;
      *(float *)(in_ECX[5] + 0x34) = fStack_c8;
      *(float *)(in_ECX[5] + 0x38) = fVar25;
    }
  }
  if (*(short *)((int)in_ECX + 0x22) == 0x214) {
    FUN_006a9680();
  }
  if ((*(short *)((int)in_ECX + 0x22) == 0x1b0) &&
     (((((float)in_ECX[0x11] != 0.0 || ((float)in_ECX[0x12] != 0.0)) || ((float)in_ECX[0x13] != 0.0)
       ) || ((((float)in_ECX[0x14] != 0.0 || ((float)in_ECX[0x15] != 0.0)) ||
             ((float)in_ECX[0x16] != 0.0)))))) {
    in_ECX[0x186] = 0x3f800000;
    in_ECX[0x187] = 0x3f800000;
    in_ECX[0x189] = 0x3f800000;
    in_ECX[0x18a] = 0x3f800000;
    in_ECX[0x18c] = 0x3f800000;
    in_ECX[0x18d] = 0x3f800000;
    in_ECX[399] = 0x3f800000;
    in_ECX[400] = 0x3f800000;
  }
  return;
}

