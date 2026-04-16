/*
 * Decompiled function
 * Entry address: 0x51a5d0
 * Signature: undefined FUN_0051a5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0041b000 @ 0x41b000 | (global)
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

ushort FUN_0051a5d0(float *param_1,float *param_2,float *param_3,undefined4 param_4,
                   undefined4 param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [20];
  
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    fVar1 = param_1[2];
    fVar2 = param_2[2];
    if (fVar1 == fVar2) {
      return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
             (ushort)(fVar1 == fVar2) << 0xe;
    }
  }
  FUN_0040fd10(param_4,param_2,0,0,0xff);
  FUN_0040fd10(param_4,param_1,0,0,0xff);
  uVar8 = FUN_0041b000(auStack_28,auStack_14,param_6,param_5);
  if ((char)uVar8 != '\0') {
    fVar7 = *param_6;
    fVar1 = param_1[1];
    fVar2 = param_2[1];
    fVar3 = param_1[2];
    fVar4 = param_2[2];
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    *param_3 = (*param_1 - *param_2) * fVar7 + *param_2;
    param_3[1] = (fVar1 - fVar2) * fVar7 + fVar5;
    param_3[2] = (fVar3 - fVar4) * fVar7 + fVar6;
    return uVar8;
  }
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  *param_6 = 1.0;
  return uVar8;
}

