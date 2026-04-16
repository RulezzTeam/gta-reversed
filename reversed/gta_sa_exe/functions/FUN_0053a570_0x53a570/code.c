/*
 * Decompiled function
 * Entry address: 0x53a570
 * Signature: undefined FUN_0053a570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_006d7c90 @ 0x6d7c90 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004aa660 @ 0x4aa660 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0060a020 @ 0x60a020 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006d7bc0 @ 0x6d7bc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005a1580 @ 0x5a1580 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053a450 @ 0x53a450 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053a570(void)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *in_ECX;
  int iVar13;
  int *piVar14;
  float10 extraout_ST0;
  float10 fVar15;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar2 = DAT_00b7cb5c * 0.002 + *(float *)(in_ECX + 0x1c);
  if (3.0 < fVar2) {
    fVar2 = 3.0;
  }
  *(float *)(in_ECX + 0x1c) = fVar2;
  iVar6 = FUN_00821b40();
  iVar7 = FUN_00821b40();
  if (iVar7 != iVar6) {
    *(float *)(in_ECX + 0x1c) = (float)extraout_ST0;
  }
  iVar6 = *(int *)(in_ECX + 0x10);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x14) == 0) {
      pfVar8 = (float *)(iVar6 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
    }
    pfVar1 = (float *)(in_ECX + 4);
    *pfVar1 = *pfVar8;
    *(float *)(in_ECX + 8) = pfVar8[1];
    *(float *)(in_ECX + 0xc) = pfVar8[2];
    bVar4 = *(byte *)(iVar6 + 0x36) & 7;
    if (bVar4 == 3) {
      if (*(byte **)(iVar6 + 0x730) != in_ECX) goto LAB_0053a69c;
      if ((*(int *)(iVar6 + 0x530) == 0x36) || (*(int *)(iVar6 + 0x530) == 0x37)) {
        *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 1.0;
      }
      if (((*(uint *)(iVar6 + 0x46c) & 0x100) == 0) || (iVar7 = *(int *)(iVar6 + 0x58c), iVar7 == 0)
         ) {
        cVar5 = FUN_005df8f0();
        if ((cVar5 == '\0') && (cVar5 = FUN_005e0170(), cVar5 == '\0')) {
          *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 0x20000000;
        }
      }
      else if ((*(short *)(iVar7 + 0x22) != 0x197) && (*(int *)(iVar7 + 0x590) == 0)) {
        *(undefined4 *)(iVar7 + 0x4c0) = 0x42960000;
      }
    }
    else if (bVar4 == 2) {
      if (*(byte **)(iVar6 + 0x490) != in_ECX) goto LAB_0053a69c;
      if ((*in_ECX & 2) == 0) {
        fStack_24 = 0.0;
        fStack_20 = 0.0;
        fStack_1c = 0.0;
        FUN_006d7c90(*(undefined4 *)(in_ECX + 0x14),0x25,DAT_00b7cb5c * 1.2);
      }
      if (*(int *)(*(int *)(in_ECX + 0x10) + 0x590) == 0) {
        pfVar8 = *(float **)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0x10) + 0x22)] + 0x5c);
        fStack_24 = *pfVar8;
        fStack_20 = pfVar8[1];
        fStack_1c = pfVar8[2] + 0.15;
        FUN_00411990();
        pfVar8 = (float *)FUN_0059c890();
        *pfVar1 = *pfVar8;
        *(float *)(in_ECX + 8) = pfVar8[1];
        *(float *)(in_ECX + 0xc) = pfVar8[2];
      }
    }
    if (*(int *)(in_ECX + 0x24) != 0) {
      iVar6 = *(int *)(in_ECX + 0x10);
      fVar2 = DAT_00b7cb5c + DAT_00b7cb5c;
      fStack_20 = fVar2 * *(float *)(iVar6 + 0x48);
      fStack_1c = fVar2 * *(float *)(iVar6 + 0x4c);
      fStack_18 = fVar2 * *(float *)(iVar6 + 0x44) + *pfVar1;
      fStack_14 = fStack_20 + *(float *)(in_ECX + 8);
      fStack_10 = fStack_1c + *(float *)(in_ECX + 0xc);
      FUN_004aa660();
    }
  }
  if ((((*(int *)(in_ECX + 0x10) == 0) || ((*(byte *)(*(int *)(in_ECX + 0x10) + 0x36) & 7) != 2)) &&
      (iVar6 = FUN_0056e0d0(), iVar6 == 0)) &&
     (((iVar6 = FUN_0056e210(), *(int *)(iVar6 + 0x730) == 0 &&
       (iVar6 = FUN_0056e210(), (*(uint *)(iVar6 + 0x40) & 0x80000) == 0)) &&
      (iVar6 = FUN_0056e210(), *(int *)(iVar6 + 0xfc) == 0)))) {
    FUN_0056e210();
    pfVar8 = (float *)FUN_0040fe60();
    fStack_24 = *pfVar8;
    fStack_20 = pfVar8[1];
    fStack_1c = pfVar8[2];
    if (fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24 < 1.2) {
      FUN_0056e210();
      FUN_0060a020();
      uVar9 = FUN_0056e210(0xffffffff,*(undefined4 *)(in_ECX + 0x14),0x3f4ccccd);
      FUN_0053a050(uVar9);
    }
  }
  uVar10 = _rand();
  piVar3 = DAT_00b74494;
  if (((uVar10 & 0x1f) == 0) && (iVar6 = DAT_00b74494[2], iVar6 != 0)) {
    iVar7 = iVar6 * 0xa18;
    do {
      iVar13 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -0xa18;
      if ((((-1 < *(char *)(iVar13 + piVar3[1])) &&
           (piVar14 = (int *)(*piVar3 + iVar7), piVar14 != (int *)0x0)) && (piVar14[0x124] == 0)) &&
         (*(short *)((int)piVar14 + 0x22) != 0x197)) {
        if (piVar14[5] == 0) {
          pfVar8 = (float *)(piVar14 + 1);
        }
        else {
          pfVar8 = (float *)(piVar14[5] + 0x30);
        }
        if (SQRT((*pfVar8 - *(float *)(in_ECX + 4)) * (*pfVar8 - *(float *)(in_ECX + 4)) +
                 (pfVar8[1] - *(float *)(in_ECX + 8)) * (pfVar8[1] - *(float *)(in_ECX + 8)) +
                 (pfVar8[2] - *(float *)(in_ECX + 0xc)) * (pfVar8[2] - *(float *)(in_ECX + 0xc))) <
            _FUN_00858ca0) {
          if (piVar14[0x165] == 10) {
            FUN_0056e210();
            FUN_0060a020();
            uVar9 = FUN_0056e210(0xffffffff,*(undefined4 *)(in_ECX + 0x14),0x3f4ccccd);
            FUN_0053a050(uVar9);
            iVar13 = *piVar14;
            uVar9 = 0;
            cVar5 = FUN_006d7bc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
            (**(code **)(iVar13 + 0xb0))(cVar5 + '\r',uVar9);
          }
          else {
            FUN_0053a050(piVar14,*(undefined4 *)(in_ECX + 0x14),0x3f4ccccd);
          }
        }
      }
    } while (iVar6 != 0);
  }
  uVar10 = _rand();
  piVar3 = DAT_00b7449c;
  if (((uVar10 & 3) == 0) && (iVar6 = DAT_00b7449c[2], iVar6 != 0)) {
    iVar7 = iVar6 * 0x19c;
    do {
      iVar13 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -0x19c;
      if ((-1 < *(char *)(iVar13 + piVar3[1])) && (iVar13 = *piVar3 + iVar7, iVar13 != 0)) {
        if (*(int *)(iVar13 + 0x14) == 0) {
          pfVar8 = (float *)(iVar13 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
        }
        if (SQRT((*pfVar8 - *(float *)(in_ECX + 4)) * (*pfVar8 - *(float *)(in_ECX + 4)) +
                 (pfVar8[1] - *(float *)(in_ECX + 8)) * (pfVar8[1] - *(float *)(in_ECX + 8)) +
                 (pfVar8[2] - *(float *)(in_ECX + 0xc)) * (pfVar8[2] - *(float *)(in_ECX + 0xc))) <
            3.0) {
          FUN_005a1580();
        }
      }
    } while (iVar6 != 0);
  }
  if (('\0' < (char)in_ECX[0x20]) && (uVar10 = _rand(), (uVar10 & 0x7f) == 0)) {
    iVar6 = 0;
    pbVar11 = &DAT_00b71fa8;
    do {
      if ((pbVar11[-0x28] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((*pbVar11 & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0x28] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0x50] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0x78] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0xa0] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[200] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0xf0] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0x118] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      if ((pbVar11[0x140] & 1) != 0) {
        iVar6 = iVar6 + 1;
      }
      pbVar11 = pbVar11 + 400;
    } while ((int)pbVar11 < 0xb72908);
    if (iVar6 < 0x19) {
      iVar6 = _rand();
      iVar7 = _rand();
      fStack_1c = 0.0;
      fStack_24 = ((float)iVar7 * 3.051851e-05 + (float)iVar7 * 3.051851e-05) - 1.0;
      fStack_20 = ((float)iVar6 * 3.051851e-05 + (float)iVar6 * 3.051851e-05) - 1.0;
      FUN_0059c910();
      iVar6 = _rand();
      fVar2 = (float)iVar6 * 3.051851e-05 + _FUN_00858ca0;
      fStack_24 = fStack_24 * fVar2 + *(float *)(in_ECX + 4);
      fStack_20 = fStack_20 * fVar2 + *(float *)(in_ECX + 8);
      fStack_1c = fVar2 * fStack_1c + *(float *)(in_ECX + 0xc) + _FUN_00858ca0;
      FUN_0053a450(fStack_24,fStack_20,fStack_1c,in_ECX[0x20] - 1);
    }
  }
  if (((*(float *)(in_ECX + 0x1c) < _FUN_00858ca0 != (*(float *)(in_ECX + 0x1c) == _FUN_00858ca0))
      && (in_ECX[0x20] != 0)) && (uVar10 = _rand(), (uVar10 & 0xf) == 0)) {
    _rand();
    iVar6 = FUN_00821b40();
    iVar6 = iVar6 * 0x28;
    if (((&DAT_00b71f80 + iVar6 != in_ECX) && (bVar4 = (&DAT_00b71f80)[iVar6], (bVar4 & 1) != 0)) &&
       (((bVar4 & 2) == 0 &&
        (*(float *)(&DAT_00b71f9c + iVar6) < 1.0 != (*(float *)(&DAT_00b71f9c + iVar6) == 1.0))))) {
      FUN_0040fe60();
      fVar15 = (float10)FUN_004082c0();
      if (fVar15 < (float10)3.5) {
        FUN_0040fe90();
        FUN_0040fe90(&fStack_24);
        puVar12 = (undefined4 *)FUN_0040fe30();
        *(undefined4 *)(in_ECX + 4) = *puVar12;
        *(undefined4 *)(in_ECX + 8) = puVar12[1];
        uVar9 = puVar12[2];
        *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) + 1.0;
        *(undefined4 *)(in_ECX + 0xc) = uVar9;
        uVar10 = *(uint *)(in_ECX + 0x18);
        if (*(uint *)(in_ECX + 0x18) <= DAT_00b7cb84 + 7000) {
          uVar10 = DAT_00b7cb84 + 7000;
        }
        *(uint *)(in_ECX + 0x18) = uVar10;
        FUN_00539360();
        bVar4 = (&DAT_00b71fa0)[iVar6];
        if ((char)in_ECX[0x20] < (char)(&DAT_00b71fa0)[iVar6]) {
          bVar4 = in_ECX[0x20];
        }
        in_ECX[0x20] = bVar4;
        FUN_005393f0();
      }
    }
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_00821b40();
    FUN_004aa6c0();
  }
  if (DAT_00b7cb84 < *(uint *)(in_ECX + 0x18)) {
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    }
    if (SQRT((*pfVar8 - *(float *)(in_ECX + 4)) * (*pfVar8 - *(float *)(in_ECX + 4)) +
             (pfVar8[1] - *(float *)(in_ECX + 8)) * (pfVar8[1] - *(float *)(in_ECX + 8))) <
        (float)in_ECX[0x21]) goto LAB_0053ae31;
  }
  if ((*in_ECX & 2) == 0) {
    if (*(float *)(in_ECX + 0x1c) < 1.0 == (*(float *)(in_ECX + 0x1c) == 1.0)) {
      *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) - 1.0;
      *(uint *)(in_ECX + 0x18) = DAT_00b7cb84 + 7000;
      FUN_00539360();
      return;
    }
LAB_0053a69c:
    FUN_005393f0();
    return;
  }
LAB_0053ae31:
  iVar6 = _rand();
  fStack_24 = 0.0;
  fVar2 = (float)(int)(short)((ushort)iVar6 & 0x7f) * 0.001953125;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  FUN_007000e0(0,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined4 *)(in_ECX + 0xc),0,0,0,0x41000000,fVar2,fVar2,0);
  return;
}

