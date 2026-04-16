/*
 * Decompiled function
 * Entry address: 0x54f200
 * Signature: undefined FUN_0054f200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0054f200(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined2 uVar7;
  undefined4 uVar6;
  int in_ECX;
  
  fVar4 = param_4;
  fVar3 = param_3;
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar5 = (float *)(in_ECX + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  uVar7 = (undefined2)((uint)pfVar5[2] >> 0x10);
  if (param_3 < param_1) {
    param_3 = param_1;
    param_1 = fVar3;
  }
  if (param_4 < param_2) {
    param_4 = param_2;
    param_2 = fVar4;
  }
  uVar6 = CONCAT22(uVar7,(ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10
                         | (ushort)(fVar1 == param_1) << 0xe);
  if (fVar1 >= param_1) {
    uVar6 = CONCAT22(uVar7,(ushort)(fVar1 < param_3) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                           (ushort)(fVar1 == param_3) << 0xe);
    if (fVar1 < param_3 != (fVar1 == param_3)) {
      uVar6 = CONCAT22(uVar7,(ushort)(fVar2 < param_2) << 8 |
                             (ushort)(NAN(fVar2) || NAN(param_2)) << 10 |
                             (ushort)(fVar2 == param_2) << 0xe);
      if (fVar2 >= param_2) {
        uVar6 = CONCAT22(uVar7,(ushort)(fVar2 < param_4) << 8 |
                               (ushort)(NAN(fVar2) || NAN(param_4)) << 10 |
                               (ushort)(fVar2 == param_4) << 0xe);
        if (fVar2 < param_4 != (fVar2 == param_4)) {
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
  }
  return uVar6;
}

