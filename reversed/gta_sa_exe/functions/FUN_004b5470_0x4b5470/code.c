/*
 * Decompiled function
 * Entry address: 0x4b5470
 * Signature: undefined FUN_004b5470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 */

uint FUN_004b5470(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int in_ECX;
  float *pfVar5;
  
  uVar4 = *(uint *)(in_ECX + 0x14);
  if ((uVar4 != 0) && (uVar4 != *(uint *)(param_1 + 0x58c))) {
    if (*(int *)(uVar4 + 0x14) == 0) {
      pfVar5 = (float *)(uVar4 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(uVar4 + 0x14) + 0x30);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar3 = (float *)(param_1 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
            (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5);
    fVar2 = *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x18);
    uVar4 = CONCAT22((short)((uint)pfVar3 >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1) {
      uVar4 = FUN_005e0170();
      return uVar4;
    }
  }
  return uVar4 & 0xffffff00;
}

