/*
 * Decompiled function
 * Entry address: 0x583480
 * Signature: undefined FUN_00583480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583480(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  if (DAT_00ba67a1 != '\0') {
    *param_1 = _DAT_00ba67ac * *param_2 + _DAT_00ba67b0;
    param_1[1] = _DAT_00ba67b4 - _DAT_00ba67ac * param_2[1];
    return;
  }
  fVar1 = (float)DAT_00c17044 * 0.0015625 * 94.0;
  *param_1 = fVar1 * *param_2 * 0.5 + (float)DAT_00c17044 * 0.0015625 * 40.0 + fVar1 * 0.5;
  fVar1 = (float)DAT_00c17048 * 0.002232143;
  fVar2 = fVar1 * 76.0;
  param_1[1] = (fVar2 * 0.5 + ((float)DAT_00c17048 - fVar1 * 104.0)) - fVar2 * param_2[1] * 0.5;
  return;
}

