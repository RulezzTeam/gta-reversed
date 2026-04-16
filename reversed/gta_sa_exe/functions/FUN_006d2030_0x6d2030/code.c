/*
 * Decompiled function
 * Entry address: 0x6d2030
 * Signature: undefined FUN_006d2030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int * | int
 */

uint FUN_006d2030(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *in_ECX;
  
  if (in_ECX[0x164] == 9) {
    uVar4 = in_ECX[0x119];
    if ((uVar4 != 0) && (param_1 != uVar4)) {
LAB_006d20e9:
      return uVar4 & 0xffffff00;
    }
    fVar1 = (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
    uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.07) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.07) << 0xe);
    if (fVar1 < 0.07) {
      return uVar4;
    }
  }
  else {
    fVar1 = (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
    if (((in_ECX[0x165] == 4) || (in_ECX[0x165] == 3)) ||
       ((in_ECX[0x164] == 0 &&
        ((*(float *)(in_ECX[5] + 0x28) < 0.3 && (DAT_00b7cb84 - 1000U < (uint)in_ECX[0xf])))))) {
      uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.1) << 0xe);
      if (fVar1 < 0.1) {
        uVar4 = (**(code **)(*in_ECX + 0xe4))(0);
        if ((char)uVar4 == '\0') {
          in_ECX[0x14] = (int)((float)in_ECX[0x14] * 0.9);
          in_ECX[0x15] = (int)((float)in_ECX[0x15] * 0.9);
          in_ECX[0x16] = (int)((float)in_ECX[0x16] * 0.9);
          fVar1 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
                  (float)in_ECX[0x12] * (float)in_ECX[0x12] +
                  (float)in_ECX[0x11] * (float)in_ECX[0x11];
          fVar2 = fVar1 * 0.01;
          fVar3 = DAT_00b7cb5c * DAT_00b7cb5c * 6.400001e-05;
          if (fVar3 < fVar2) {
            in_ECX[0x11] = (int)((float)in_ECX[0x11] * 0.9);
            in_ECX[0x12] = (int)((float)in_ECX[0x12] * 0.9);
            in_ECX[0x13] = (int)((float)in_ECX[0x13] * 0.9);
            return (uint)(ushort)((ushort)(fVar3 < fVar2) << 8 |
                                  (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar3 == fVar2) << 0xe);
          }
          fVar1 = 1.0 - (DAT_00b7cb5c / SQRT(fVar1)) * 0.016;
          uVar4 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
            fVar1 = 0.0;
          }
          in_ECX[0x11] = (int)(fVar1 * (float)in_ECX[0x11]);
          in_ECX[0x12] = (int)(fVar1 * (float)in_ECX[0x12]);
          in_ECX[0x13] = (int)(fVar1 * (float)in_ECX[0x13]);
        }
        return uVar4 & 0xffffff00;
      }
    }
    else {
      uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.1) << 0xe);
      if ((fVar1 < 0.1) ||
         (uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.5) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.5) << 0xe), fVar1 >= 0.5 && (fVar1 == 0.5) == 0)
         ) goto LAB_006d20e9;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

