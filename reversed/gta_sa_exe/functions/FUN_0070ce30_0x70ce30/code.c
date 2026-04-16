/*
 * Decompiled function
 * Entry address: 0x70ce30
 * Signature: undefined FUN_0070ce30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 */

undefined4
FUN_0070ce30(undefined4 param_1,float *param_2,float *param_3,float *param_4,char param_5,
            char param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined1 auStack_c [12];
  
  fVar2 = DAT_00c3efa0;
  fVar1 = DAT_00c3ef9c;
  pfVar3 = (float *)FUN_0059c890(auStack_c,&DAT_00b6fa2c,param_1);
  *param_2 = *pfVar3;
  param_2[1] = pfVar3[1];
  param_2[2] = pfVar3[2];
  if ((fVar2 + 1.0 < param_2[2]) || (param_6 == '\0')) {
    if ((param_2[2] < fVar1) || (param_5 == '\0')) {
      fVar1 = 1.0 / param_2[2];
      *param_2 = (float)DAT_00c17044 * fVar1 * *param_2;
      param_2[1] = (float)DAT_00c17048 * fVar1 * param_2[1];
      *param_3 = (float)DAT_00c17044 * fVar1;
      *param_4 = (float)DAT_00c17048 * fVar1;
      *param_3 = (*param_3 / DAT_008d5038) * 70.0;
      *param_4 = (*param_4 / DAT_008d5038) * 70.0;
      return 1;
    }
  }
  return 0;
}

