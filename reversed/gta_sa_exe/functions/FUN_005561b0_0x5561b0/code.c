/*
 * Decompiled function
 * Entry address: 0x5561b0
 * Signature: undefined FUN_005561b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_005561b0(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  pfVar8 = (float *)(in_ECX + (uint)*(byte *)(in_ECX + 0x324) * 0xc);
  fVar7 = *pfVar8;
  fVar4 = pfVar8[1];
  fVar5 = pfVar8[2];
  *(float *)(in_ECX + 0x174) = param_1;
  fVar2 = (float)(int)(0x1f - (uint)*(byte *)(in_ECX + 0x324)) * *(float *)(in_ECX + 0x30c);
  *(float *)(in_ECX + 0x178) = param_2;
  fStack_78 = param_1 - fVar7;
  *(float *)(in_ECX + 0x17c) = param_3;
  fStack_74 = param_2 - fVar4;
  fStack_70 = param_3 - fVar5;
  fVar3 = SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + fStack_78 * fStack_78);
  if (fVar2 <= fVar3) {
    fVar2 = fVar2 / fVar3;
    *param_5 = fStack_78 * fVar2 + fVar7;
    pfVar8 = (float *)(fStack_74 * fVar2 + fVar4);
    param_5[1] = (float)pfVar8;
    param_5[2] = fStack_70 * fVar2 + fVar5;
    uVar11 = *(byte *)(in_ECX + 0x324) + 1;
    if (uVar11 < 0x20) {
      pfVar1 = (float *)(in_ECX + uVar11 * 0xc);
      do {
        pfVar8 = pfVar1;
        FUN_0059c910();
        fVar2 = *(float *)(in_ECX + 0x30c);
        fStack_78 = fStack_78 * fVar2;
        iVar9 = uVar11 - *(byte *)(in_ECX + 0x324);
        uVar11 = uVar11 + 1;
        fStack_74 = fStack_74 * fVar2;
        fStack_70 = fStack_70 * fVar2;
        fVar2 = (float)iVar9;
        *pfVar8 = fStack_78 * fVar2 + fVar7;
        pfVar8[1] = fStack_74 * fVar2 + fVar4;
        pfVar8[2] = fStack_70 * fVar2 + fVar5;
        pfVar1 = pfVar8 + 3;
      } while ((int)uVar11 < 0x20);
    }
    return CONCAT31((int3)((uint)pfVar8 >> 8),1);
  }
  iVar9 = 6;
  do {
    iVar10 = 0x1f;
    if (*(byte *)(in_ECX + 0x324) + 1 < 0x1f) {
      do {
        pfVar1 = (float *)(in_ECX + iVar10 * 0xc);
        fVar2 = *(float *)(in_ECX + iVar10 * 0xc) - pfVar1[-3];
        pfVar8 = pfVar1 + -3;
        fVar7 = *pfVar8;
        fVar4 = pfVar1[-2];
        fVar5 = pfVar1[-1];
        if (SQRT((pfVar1[1] - pfVar1[-2]) * (pfVar1[1] - pfVar1[-2]) +
                 (pfVar1[2] - pfVar1[-1]) * (pfVar1[2] - pfVar1[-1]) + fVar2 * fVar2) <=
            *(float *)(in_ECX + 0x30c)) {
          iVar10 = 0;
        }
        else {
          fVar2 = *(float *)(in_ECX + 0x30c) /
                  SQRT((pfVar1[1] - pfVar1[-2]) * (pfVar1[1] - pfVar1[-2]) +
                       (pfVar1[2] - pfVar1[-1]) * (pfVar1[2] - pfVar1[-1]) +
                       (*pfVar1 - *pfVar8) * (*pfVar1 - *pfVar8));
          *pfVar8 = (*pfVar8 - *pfVar1) * fVar2 + *pfVar1;
          pfVar1[-2] = (pfVar1[-2] - pfVar1[1]) * fVar2 + pfVar1[1];
          pfVar1[-1] = (pfVar1[-1] - pfVar1[2]) * fVar2 + pfVar1[2];
          fVar2 = pfVar1[-2];
          fVar3 = pfVar1[-1];
          fVar6 = 1.0 / DAT_00b7cb5c;
          pfVar1 = (float *)(in_ECX + (iVar10 * 3 + 0x5d) * 4);
          *pfVar1 = fVar6 * (*pfVar8 - fVar7);
          pfVar1[1] = (fVar2 - fVar4) * fVar6;
          pfVar1[2] = (fVar3 - fVar5) * fVar6;
        }
        iVar10 = iVar10 + -1;
      } while ((int)(*(byte *)(in_ECX + 0x324) + 1) < iVar10);
    }
    fVar7 = (float)(*(byte *)(in_ECX + 0x324) + 1);
    if ((uint)fVar7 < 0x1f) {
      pfVar8 = (float *)(in_ECX + -4 + (int)fVar7 * 0xc);
      iVar10 = 0x1f - (int)fVar7;
      do {
        fVar5 = pfVar8[1] - pfVar8[-2];
        fVar3 = pfVar8[2] - pfVar8[-1];
        fVar6 = pfVar8[3] - *pfVar8;
        fVar2 = SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5);
        fVar4 = *(float *)(in_ECX + 0x30c);
        fVar7 = (float)CONCAT22((short)((uint)fVar7 >> 0x10),
                                (ushort)(fVar2 < fVar4) << 8 |
                                (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                                (ushort)(fVar2 == fVar4) << 0xe);
        if (fVar2 >= fVar4 && (fVar2 == fVar4) == 0) {
          fVar4 = *(float *)(in_ECX + 0x30c) / SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5);
          fVar7 = fVar6 * fVar4 + *pfVar8;
          pfVar8[1] = fVar5 * fVar4 + pfVar8[-2];
          pfVar8[2] = fVar3 * fVar4 + pfVar8[-1];
          pfVar8[3] = fVar7;
        }
        pfVar8 = pfVar8 + 3;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = 0x1f;
  if (*(byte *)(in_ECX + 0x324) + 1 < 0x1f) {
    pfVar8 = (float *)(in_ECX + 0x170);
    while( true ) {
      fVar5 = pfVar8[1] - pfVar8[-2];
      fVar3 = pfVar8[2] - pfVar8[-1];
      fVar6 = pfVar8[3] - *pfVar8;
      fVar2 = SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5);
      fVar4 = *(float *)(in_ECX + 0x30c);
      fVar7 = (float)CONCAT22((short)((uint)fVar7 >> 0x10),
                              (ushort)(fVar2 < fVar4) << 8 |
                              (ushort)(NAN(fVar2) || NAN(fVar4)) << 10 |
                              (ushort)(fVar2 == fVar4) << 0xe);
      if (fVar2 < fVar4 || (fVar2 == fVar4) != 0) break;
      iVar9 = iVar9 + -1;
      fVar7 = *(float *)(in_ECX + 0x30c) / SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5);
      pfVar8[-2] = (pfVar8[-2] - pfVar8[1]) * fVar7 + pfVar8[1];
      pfVar8[-1] = (pfVar8[-1] - pfVar8[2]) * fVar7 + pfVar8[2];
      *pfVar8 = (*pfVar8 - pfVar8[3]) * fVar7 + pfVar8[3];
      fVar7 = (float)(*(byte *)(in_ECX + 0x324) + 1);
      pfVar8 = pfVar8 + -3;
      if (iVar9 <= (int)fVar7) {
        return (uint)fVar7 & 0xffffff00;
      }
    }
  }
  return (uint)fVar7 & 0xffffff00;
}

