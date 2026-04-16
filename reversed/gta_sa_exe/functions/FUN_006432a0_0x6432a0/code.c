/*
 * Decompiled function
 * Entry address: 0x6432a0
 * Signature: undefined FUN_006432a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 */

uint FUN_006432a0(uint param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined2 uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  
  pfVar1 = *(float **)(param_1 + 0x58c);
  if (pfVar1 == (float *)0x0) {
    return param_1 & 0xffffff00;
  }
  if (pfVar1[5] == 0.0) {
    pfVar7 = pfVar1 + 1;
  }
  else {
    pfVar7 = (float *)((int)pfVar1[5] + 0x30);
  }
  fVar3 = *pfVar7 - *(float *)(in_ECX + 0x24);
  fVar4 = pfVar7[1] - *(float *)(in_ECX + 0x28);
  iVar10 = 0;
  fVar2 = pfVar7[2] - *(float *)(in_ECX + 0x2c);
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
  if (0 < param_3) {
    do {
      pfVar7 = *(float **)(param_2 + iVar10 * 4);
      if ((pfVar7 != (float *)0x0) && (pfVar7 != pfVar1)) {
        if (pfVar7[5] == 0.0) {
          pfVar9 = pfVar7 + 1;
        }
        else {
          pfVar9 = (float *)((int)pfVar7[5] + 0x30);
        }
        fVar4 = *pfVar9 - *(float *)(in_ECX + 0x24);
        fVar6 = pfVar9[1] - *(float *)(in_ECX + 0x28);
        fVar5 = pfVar9[2] - *(float *)(in_ECX + 0x2c);
        fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)pfVar7 + 0x22)] + 0x14) + 0x24);
        fVar4 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
        fVar5 = fVar2 * fVar2;
        uVar8 = (undefined2)((uint)fVar2 >> 0x10);
        pfVar7 = (float *)CONCAT22(uVar8,(ushort)(fVar5 < fVar4) << 8 |
                                         (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                                         (ushort)(fVar5 == fVar4) << 0xe);
        if (fVar5 >= fVar4 && (fVar5 == fVar4) == 0) {
          fVar2 = fVar2 + *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)pfVar1 + 0x22)] + 0x14
                                             ) + 0x24);
          fVar2 = fVar2 * fVar2 * 1.5;
          pfVar7 = (float *)CONCAT22(uVar8,(ushort)(fVar2 < fVar3) << 8 |
                                           (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                           (ushort)(fVar2 == fVar3) << 0xe);
          if (fVar2 >= fVar3 && (fVar2 == fVar3) == 0) {
            return CONCAT31((int3)((uint)pfVar7 >> 8),1);
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_3);
  }
  return (uint)pfVar7 & 0xffffff00;
}

