/*
 * Decompiled function
 * Entry address: 0x71da00
 * Signature: undefined FUN_0071da00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined2 FUN_0071da00(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  undefined1 auStack_c [12];
  
  pfVar2 = (float *)FUN_0059c890(auStack_c,&DAT_00b6fa2c,param_1);
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  param_2[2] = pfVar2[2];
  if (1.0 < param_2[2]) {
    fVar1 = 1.0 / param_2[2];
    *param_2 = (float)DAT_00c17044 * fVar1 * *param_2;
    param_2[1] = (float)DAT_00c17048 * fVar1 * param_2[1];
    *param_3 = (float)DAT_00c17044 * fVar1;
    *param_4 = (float)DAT_00c17048 * fVar1;
    *param_3 = (*param_3 / DAT_008d5038) * 70.0;
    *param_4 = (*param_4 / DAT_008d5038) * 70.0;
    return 1;
  }
  return 0;
}

