/*
 * Decompiled function
 * Entry address: 0x412aa0
 * Signature: undefined FUN_00412aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 */

uint FUN_00412aa0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar6 = *param_2 - *param_1;
  fVar7 = param_2[1] - param_1[1];
  fVar5 = param_2[2] - param_1[2];
  fVar1 = -(fVar6 * fVar1 + fVar7 * fVar2 + fVar5 * fVar3);
  fVar2 = fVar1 * fVar1 -
          ((fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5) - param_2[3] * param_2[3]) * fVar4;
  uVar8 = (uint)(ushort)((ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                        (ushort)(fVar2 == 0.0) << 0xe);
  if (fVar2 >= 0.0) {
    fVar4 = (-fVar1 - SQRT(fVar2)) / fVar4;
    uVar8 = (uint)(ushort)((ushort)(fVar4 < 0.0) << 8 | (ushort)NAN(fVar4) << 10 |
                          (ushort)(fVar4 == 0.0) << 0xe);
    if ((fVar4 >= 0.0) &&
       (uVar8 = (uint)(ushort)((ushort)(fVar4 < 1.0) << 8 | (ushort)NAN(fVar4) << 10 |
                              (ushort)(fVar4 == 1.0) << 0xe), fVar4 < 1.0 || (fVar4 == 1.0) != 0)) {
      fVar1 = *param_4;
      uVar8 = (uint)(ushort)((ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                            | (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1) {
        fVar7 = (param_1[4] - *param_1) * fVar4 + *param_1;
        fVar5 = (param_1[5] - param_1[1]) * fVar4 + param_1[1];
        fVar6 = (param_1[6] - param_1[2]) * fVar4 + param_1[2];
        fVar1 = *param_2;
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        FUN_0059c910();
        *param_3 = fVar7;
        param_3[1] = fVar5;
        param_3[2] = fVar6;
        param_3[4] = fVar7 - fVar1;
        param_3[5] = fVar5 - fVar2;
        param_3[6] = fVar6 - fVar3;
        *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 4);
        *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x12);
        *(undefined1 *)(param_3 + 8) = 0;
        *(undefined1 *)((int)param_3 + 0x21) = 0;
        *param_4 = fVar4;
        DAT_009655d0 = DAT_009655d0 + 2;
        return CONCAT31((int3)((uint)DAT_009655d0 >> 8),1);
      }
    }
  }
  return uVar8;
}

