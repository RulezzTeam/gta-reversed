/*
 * Decompiled function
 * Entry address: 0x6923f0
 * Signature: undefined FUN_006923f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

undefined4 FUN_006923f0(float param_1,float param_2)

{
  float fVar1;
  ushort uVar4;
  float fVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 0x1b) = 1;
  if ((iVar3 != 0x3f800000) && (iVar3 != -0x40800000)) {
    fVar2 = DAT_00b7cb5c * 0.07;
    fVar1 = param_2 - *(float *)(in_ECX + 0x20);
    uVar4 = (ushort)((uint)iVar3 >> 0x10);
    if (fVar1 <= fVar2) {
      if (-fVar2 <= fVar1) {
        *(float *)(in_ECX + 0x20) = param_2;
        fVar2 = param_2;
      }
      else {
        *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) - fVar2;
        fVar2 = (float)((uint)uVar4 << 0x10);
      }
      uVar4 = (ushort)((uint)fVar2 >> 0x10);
    }
    else {
      *(float *)(in_ECX + 0x20) = fVar2 + *(float *)(in_ECX + 0x20);
    }
    param_2 = ABS(param_2);
    iVar3 = CONCAT22(uVar4,(ushort)(param_2 < 0.1) << 8 | (ushort)NAN(param_2) << 10 |
                           (ushort)(param_2 == 0.1) << 0xe);
    if (param_2 < 0.1) {
      fVar2 = ABS(param_1);
      iVar3 = CONCAT22(uVar4,(ushort)(fVar2 < 0.9) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 0.9) << 0xe);
      if (fVar2 < 0.9 == 0 && (fVar2 == 0.9) == 0) {
        *(undefined4 *)(in_ECX + 0x20) = 0;
        iVar3 = CONCAT22(uVar4,(ushort)(param_1 < 0.0) << 8 | (ushort)NAN(param_1) << 10 |
                               (ushort)(param_1 == 0.0) << 0xe);
        if (param_1 < 0.0 == 0 && (param_1 == 0.0) == 0) {
          *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
        *(undefined4 *)(in_ECX + 0x1c) = 0xbf800000;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

