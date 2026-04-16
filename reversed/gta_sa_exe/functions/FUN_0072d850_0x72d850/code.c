/*
 * Decompiled function
 * Entry address: 0x72d850
 * Signature: undefined FUN_0072d850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0072d850(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  short *in_ECX;
  int iVar6;
  int iVar7;
  short sVar4;
  
  fVar1 = (float)(int)in_ECX[6];
  sVar4 = in_ECX[6] >> 0xf;
  uVar3 = CONCAT22(sVar4,(ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10
                         | (ushort)(fVar1 == param_3) << 0xe);
  if (fVar1 < param_3) {
    fVar1 = (float)(int)in_ECX[7];
    uVar3 = CONCAT22(sVar4,(ushort)(fVar1 < param_3) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                           (ushort)(fVar1 == param_3) << 0xe);
    if (fVar1 >= param_3 && (fVar1 == param_3) == 0) {
      iVar7 = (int)in_ECX[2];
      iVar6 = (int)in_ECX[3];
      param_1 = param_1 - (float)(int)*in_ECX;
      fVar1 = (float)iVar6 * (param_2 - (float)(int)in_ECX[1]) + (float)iVar7 * param_1;
      uVar3 = CONCAT22(*in_ECX >> 0xf,
                       (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 >= 0.0) {
        iVar6 = iVar7 * iVar7 + iVar6 * iVar6;
        fVar2 = (float)iVar6;
        uVar5 = (undefined2)((uint)iVar6 >> 0x10);
        uVar3 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2 != (fVar1 == fVar2)) {
          iVar7 = (int)in_ECX[5];
          iVar6 = (int)in_ECX[4];
          fVar1 = (float)iVar7 * (param_2 - (float)(int)in_ECX[1]) + (float)iVar6 * param_1;
          uVar3 = CONCAT22(uVar5,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
          if (fVar1 >= 0.0) {
            iVar6 = iVar6 * iVar6 + iVar7 * iVar7;
            fVar2 = (float)iVar6;
            uVar3 = CONCAT22((short)((uint)iVar6 >> 0x10),
                             (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 < fVar2 != (fVar1 == fVar2)) {
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}

