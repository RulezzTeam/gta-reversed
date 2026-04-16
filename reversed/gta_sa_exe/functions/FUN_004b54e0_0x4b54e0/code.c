/*
 * Decompiled function
 * Entry address: 0x4b54e0
 * Signature: undefined FUN_004b54e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_004b54e0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *in_ECX;
  float *pfVar7;
  
  iVar4 = (**(code **)(*in_ECX + 0x28))();
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*in_ECX + 0x28))();
    uVar5 = CONCAT31((int3)((uint)iVar4 >> 8),*(undefined1 *)(iVar4 + 0x36)) & 0xffffff07;
    if ((char)uVar5 == '\x03') {
      iVar4 = FUN_005f69a0();
      uVar5 = 0;
      if (iVar4 != 0) {
        iVar1 = *(int *)(in_ECX[5] + 0x14);
        if (iVar1 == 0) {
          pfVar7 = (float *)(in_ECX[5] + 4);
        }
        else {
          pfVar7 = (float *)(iVar1 + 0x30);
        }
        if (*(int *)(iVar4 + 0x14) == 0) {
          pfVar6 = (float *)(iVar4 + 4);
        }
        else {
          pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        fVar2 = (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7);
        fVar3 = (float)in_ECX[6] * (float)in_ECX[6];
        uVar5 = CONCAT22((short)((uint)pfVar6 >> 0x10),
                         (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                         (ushort)(fVar3 == fVar2) << 0xe);
        if (fVar3 >= fVar2) {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

