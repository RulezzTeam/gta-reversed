/*
 * Decompiled function
 * Entry address: 0x723150
 * Signature: undefined FUN_00723150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

void FUN_00723150(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0059af80(param_2,param_3,param_4);
  pfVar1 = (float *)(param_1 + 4);
  *pfVar1 = param_5 - param_2;
  param_1[5] = param_6 - param_3;
  param_1[6] = param_7 - param_4;
  FUN_0059c910();
  puVar2 = param_1 + 8;
  param_2 = 0.0;
  param_3 = 0.0;
  *puVar2 = 0;
  param_1[9] = 0;
  param_4 = 1.0;
  param_1[10] = 0x3f800000;
  puVar3 = (undefined4 *)FUN_0059c730(&param_2,puVar2,pfVar1);
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  FUN_0059c910();
  puVar3 = (undefined4 *)FUN_0059c730(&param_2,pfVar1,param_1);
  *puVar2 = *puVar3;
  param_1[9] = puVar3[1];
  param_1[10] = puVar3[2];
  return;
}

