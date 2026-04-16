/*
 * Decompiled function
 * Entry address: 0x572270
 * Signature: undefined FUN_00572270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

undefined4 FUN_00572270(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  short sVar4;
  
  fVar2 = (float)(int)*(short *)(param_2 + 0x10);
  fVar1 = *param_1;
  uVar3 = CONCAT22(*(short *)(param_2 + 0x10) >> 0xf,
                   (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                   (ushort)(fVar2 == fVar1) << 0xe);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    fVar2 = (float)(int)*(short *)(param_2 + 0x16);
    fVar1 = *param_1;
    uVar3 = CONCAT22(*(short *)(param_2 + 0x16) >> 0xf,
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1) {
      fVar2 = (float)(int)*(short *)(param_2 + 0x12);
      fVar1 = param_1[1];
      uVar3 = CONCAT22(*(short *)(param_2 + 0x12) >> 0xf,
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
        fVar2 = (float)(int)*(short *)(param_2 + 0x18);
        fVar1 = param_1[1];
        uVar3 = CONCAT22(*(short *)(param_2 + 0x18) >> 0xf,
                         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                         (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 >= fVar1) {
          fVar2 = (float)(int)*(short *)(param_2 + 0x14);
          fVar1 = param_1[2];
          sVar4 = *(short *)(param_2 + 0x14) >> 0xf;
          uVar3 = CONCAT22(sVar4,(ushort)(fVar2 < fVar1) << 8 |
                                 (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                 (ushort)(fVar2 == fVar1) << 0xe);
          if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
            fVar2 = (float)(int)*(short *)(param_2 + 0x1a);
            fVar1 = param_1[2];
            uVar3 = CONCAT22(sVar4,(ushort)(fVar2 < fVar1) << 8 |
                                   (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                   (ushort)(fVar2 == fVar1) << 0xe);
            if (fVar2 >= fVar1) {
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}

