/*
 * Decompiled function
 * Entry address: 0x5526a0
 * Signature: undefined FUN_005526a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint FUN_005526a0(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *in_ECX;
  ushort uVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = *in_ECX;
  fStack_c = in_ECX[1];
  fStack_8 = in_ECX[2];
  fStack_4 = in_ECX[3];
  if (in_ECX[9] == 0.0) {
    return 0;
  }
  switch(param_2) {
  case 0:
    fStack_8 = (fStack_8 + fVar2) * 0.5;
    break;
  case 1:
    fVar2 = (fVar2 + fStack_8) * 0.5;
    break;
  case 2:
    fStack_8 = (fStack_8 + fVar2) * 0.5;
    goto LAB_00552737;
  case 3:
    fVar2 = (fVar2 + fStack_8) * 0.5;
LAB_00552737:
    fStack_c = (fStack_4 + fStack_c) * 0.5;
  default:
    goto switchD_005526d4_default;
  }
  fStack_4 = (fStack_4 + fStack_c) * 0.5;
switchD_005526d4_default:
  fVar1 = param_1[2];
  uVar3 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                        (ushort)(fVar2 == fVar1) << 0xe);
  if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
    fVar2 = *param_1;
    uVar3 = (uint)(ushort)((ushort)(fStack_8 < fVar2) << 8 |
                           (ushort)(NAN(fStack_8) || NAN(fVar2)) << 10 |
                          (ushort)(fStack_8 == fVar2) << 0xe);
    if (fStack_8 >= fVar2) {
      fVar2 = param_1[1];
      uVar3 = (uint)(ushort)((ushort)(fStack_4 < fVar2) << 8 |
                             (ushort)(NAN(fStack_4) || NAN(fVar2)) << 10 |
                            (ushort)(fStack_4 == fVar2) << 0xe);
      if (fStack_4 < fVar2 || (fStack_4 == fVar2) != 0) {
        fVar2 = param_1[3];
        uVar4 = (ushort)(fStack_c < fVar2) << 8 | (ushort)(NAN(fStack_c) || NAN(fVar2)) << 10 |
                (ushort)(fStack_c == fVar2) << 0xe;
        uVar3 = (uint)uVar4;
        if (fStack_c >= fVar2) {
          return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
        }
      }
    }
  }
  return uVar3;
}

