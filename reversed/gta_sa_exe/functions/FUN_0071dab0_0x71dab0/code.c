/*
 * Decompiled function
 * Entry address: 0x71dab0
 * Signature: undefined FUN_0071dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: uint3 | uint3
 */

int FUN_0071dab0(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint3 uVar4;
  undefined1 auStack_c [12];
  
  pfVar3 = (float *)FUN_0059c890(auStack_c,&DAT_00b6fa2c,param_1);
  *param_2 = *pfVar3;
  param_2[1] = pfVar3[1];
  fVar2 = pfVar3[2];
  param_2[2] = fVar2;
  fVar1 = param_2[2];
  uVar4 = (uint3)(CONCAT22((short)((uint)fVar2 >> 0x10),
                           (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 1.0) << 0xe) >> 8);
  if (fVar1 >= 1.0 && (fVar1 == 1.0) == 0) {
    *param_2 = (float)DAT_00c17044 * (1.0 / param_2[2]) * *param_2;
    param_2[1] = (float)DAT_00c17048 * (1.0 / param_2[2]) * param_2[1];
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}

