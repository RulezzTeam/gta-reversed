/*
 * Decompiled function
 * Entry address: 0x4d1490
 * Signature: undefined FUN_004d1490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: float | float
 */

uint FUN_004d1490(float param_1)

{
  float fVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  fVar1 = param_1 * (float)in_ECX[7] + (float)in_ECX[6];
  in_ECX[6] = fVar1;
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  if ((fVar1 < 0.0 != (fVar1 == 0.0)) && ((float)in_ECX[7] < 0.0)) {
    in_ECX[6] = 0;
    if ((float)in_ECX[7] < 0.0) {
      in_ECX[7] = 0;
    }
    if ((*(byte *)((int)in_ECX + 0x2e) >> 2 & 1) != 0) {
      if ((in_ECX[0xc] == 2) || (in_ECX[0xc] == 1)) {
        (*(code *)in_ECX[0xd])();
        if (in_ECX[0xc] == 2) {
          FUN_004cebc0(&LAB_004d1390,0);
          uVar2 = (**(code **)*in_ECX)(1);
          return uVar2 & 0xffffff00;
        }
        FUN_004cebe0(&LAB_004d1390,0);
      }
      uVar2 = (**(code **)*in_ECX)(1);
      return uVar2 & 0xffffff00;
    }
  }
  fVar1 = (float)in_ECX[6];
  uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 1.0) << 0xe);
  if (fVar1 < 1.0 == 0 && (fVar1 == 1.0) == 0) {
    fVar1 = (float)in_ECX[7];
    in_ECX[6] = 0x3f800000;
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 < 0.0 == 0 && (fVar1 == 0.0) == 0) {
      in_ECX[7] = 0;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

