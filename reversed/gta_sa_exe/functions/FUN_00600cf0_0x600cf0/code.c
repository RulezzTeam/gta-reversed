/*
 * Decompiled function
 * Entry address: 0x600cf0
 * Signature: undefined FUN_00600cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 */

uint FUN_00600cf0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int *in_ECX;
  float *pfVar7;
  int iVar8;
  
  uVar4 = FUN_00608970(0);
  iVar8 = 0;
  uVar5 = uVar4;
  do {
    if (in_ECX[0x31] <= iVar8) break;
    iVar1 = in_ECX[iVar8 + 0x4c];
    iVar8 = iVar8 + 1;
    if (iVar1 != 0) {
      uVar5 = FUN_00608830(*(undefined4 *)(iVar1 + 0x598));
      if ((uVar4 & uVar5) != 0) {
        pfVar7 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
        if (*(int *)(iVar1 + 0x14) == 0) {
          pfVar7 = (float *)(iVar1 + 4);
        }
        iVar1 = *(int *)(*in_ECX + 0x14);
        if (iVar1 == 0) {
          pfVar6 = (float *)(*in_ECX + 4);
        }
        else {
          pfVar6 = (float *)(iVar1 + 0x30);
        }
        fVar2 = (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]);
        fVar3 = (float)in_ECX[0x32] * (float)in_ECX[0x32];
        uVar5 = CONCAT22((short)((uint)pfVar6 >> 0x10),
                         (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                         (ushort)(fVar3 == fVar2) << 0xe);
        if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  } while (iVar8 < 0x10);
  return uVar5 & 0xffffff00;
}

