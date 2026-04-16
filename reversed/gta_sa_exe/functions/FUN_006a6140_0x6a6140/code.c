/*
 * Decompiled function
 * Entry address: 0x6a6140
 * Signature: undefined FUN_006a6140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: float | float
 */

uint FUN_006a6140(void)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  undefined2 uVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x40);
  if ((uVar2 & 0x2000) != 0) goto LAB_006a61cd;
  if ((uVar2 & 0x100) == 0) {
    fVar1 = *(float *)(in_ECX + 0x7d4);
    uVar3 = (undefined2)(uVar2 >> 0x10);
    uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 1.0) << 0xe);
    if (fVar1 >= 1.0) {
      fVar1 = *(float *)(in_ECX + 0x7d8);
      uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 1.0) << 0xe);
      if (fVar1 >= 1.0) {
        fVar1 = *(float *)(in_ECX + 0x7dc);
        uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 1.0) << 0xe);
        if (fVar1 >= 1.0) {
          fVar1 = *(float *)(in_ECX + 0x7e0);
          uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 1.0) << 0xe);
          if (fVar1 >= 1.0) {
            fVar1 = *(float *)(in_ECX + 0x44);
            uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
            if (fVar1 == 0.0) {
              fVar1 = *(float *)(in_ECX + 0x48);
              uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe);
              if (fVar1 == 0.0) {
                fVar1 = *(float *)(in_ECX + 0x4c);
                uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                       (ushort)(fVar1 == 0.0) << 0xe);
                if (fVar1 == 0.0) goto LAB_006a61d0;
              }
            }
LAB_006a61cd:
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
        }
      }
    }
  }
LAB_006a61d0:
  return uVar2 & 0xffffff00;
}

