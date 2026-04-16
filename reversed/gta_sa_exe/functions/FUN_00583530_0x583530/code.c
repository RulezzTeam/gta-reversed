/*
 * Decompiled function
 * Entry address: 0x583530
 * Signature: undefined FUN_00583530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583530(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (1.0 / _DAT_00ba8314) * (*param_2 - DAT_00baa248);
  fVar2 = (1.0 / _DAT_00ba8314) * (param_2[1] - _DAT_00baa24c);
  *param_1 = DAT_00ba8308 * fVar1 + DAT_00ba830c * fVar2;
  param_1[1] = DAT_00ba8308 * fVar2 - DAT_00ba830c * fVar1;
  return;
}

