/*
 * Decompiled function
 * Entry address: 0x6f2f40
 * Signature: undefined FUN_006f2f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_007200b0 @ 0x7200b0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006f2f40(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  float *pfVar10;
  uint uVar11;
  short *in_ECX;
  ushort uVar12;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar10 = (float *)FUN_0056e250(DAT_00b7cd74);
  bVar7 = false;
  fVar2 = *pfVar10 - (float)(int)in_ECX[2] * 0.125;
  fVar3 = pfVar10[1] - (float)(int)in_ECX[3] * 0.125;
  fVar4 = ABS(pfVar10[2] - (float)(int)in_ECX[4] * 0.125);
  uVar11 = (uint)(ushort)((ushort)(fVar4 < 50.0) << 8 | (ushort)NAN(fVar4) << 10 |
                         (ushort)(fVar4 == 50.0) << 0xe);
  if (fVar4 < 50.0 || (fVar4 == 50.0) != 0) {
    fVar4 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
    if ((((0 < *in_ECX) && (*(int *)((&DAT_00a9b0c8)[*in_ECX] + 0x3c) == 5)) &&
        (fVar4 < _DAT_00b6f11c * 240.0)) &&
       (fStack_c = (float)(int)in_ECX[2] * 0.125, fStack_8 = (float)(int)in_ECX[3] * 0.125,
       fStack_4 = (float)(int)in_ECX[4] * 0.125, cVar9 = FUN_00420d40(&fStack_c,0), cVar9 != '\0'))
    {
      fStack_c = (float)(int)in_ECX[2] * 0.125;
      fStack_8 = (float)(int)in_ECX[3] * 0.125;
      fStack_4 = (float)(int)in_ECX[4] * 0.125;
      cVar9 = FUN_007200b0(fStack_c,fStack_8,fStack_4,0);
      if (cVar9 == '\0') {
        bVar7 = true;
      }
    }
    fVar6 = _DAT_00b6f11c * 160.0;
    bVar8 = fVar4 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar6)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar4 == fVar6) << 0xe) >> 8);
    if ((fVar4 < fVar6) || (bVar7)) {
      uVar11 = (uint)CONCAT11(bVar8,DAT_00c279d0);
      if (DAT_00c279d0 != '\0') {
LAB_006f317f:
        return CONCAT31((int3)(uVar11 >> 8),1);
      }
      if ((*(byte *)((int)in_ECX + 0xd) & 1) == 0) {
        fVar5 = (float)(int)in_ECX[4] * 0.125;
        uVar12 = (ushort)(fVar5 < 950.0) << 8 | (ushort)NAN(fVar5) << 10 |
                 (ushort)(fVar5 == 950.0) << 0xe;
        if (((fVar5 >= 950.0) && (DAT_00b72914 == 0)) ||
           ((uVar12 = (ushort)(fVar5 < 950.0) << 8 | (ushort)NAN(fVar5) << 10 |
                      (ushort)(fVar5 == 950.0) << 0xe, fVar5 < 950.0 && (DAT_00b72914 != 0)))) {
          return (uint)uVar12;
        }
        fVar6 = fVar6 - 20.0;
        uVar11 = (uint)(ushort)((ushort)(fVar6 < fVar4) << 8 |
                                (ushort)(NAN(fVar6) || NAN(fVar4)) << 10 |
                               (ushort)(fVar6 == fVar4) << 0xe);
        if ((fVar6 < fVar4 || (fVar6 == fVar4) != 0) || ((*(byte *)((int)in_ECX + 0xd) & 2) != 0)) {
          pfVar10 = (float *)FUN_0056e090(0xffffffff);
          fVar2 = fVar2 * *pfVar10 + fVar3 * pfVar10[1];
          uVar11 = (uint)(ushort)((ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                 (ushort)(fVar2 == 0.0) << 0xe);
          if (fVar2 < 0.0 || (fVar2 == 0.0) != 0) goto LAB_006f317f;
        }
      }
    }
    else {
      bVar1 = *(byte *)((int)in_ECX + 0xd);
      uVar11 = (uint)CONCAT11(bVar8,bVar1);
      if ((bVar1 & 1) != 0) {
        uVar11 = CONCAT11(bVar8,bVar1) & 0xfffffffe;
        *(char *)((int)in_ECX + 0xd) = (char)uVar11;
      }
    }
  }
  return uVar11 & 0xffffff00;
}

