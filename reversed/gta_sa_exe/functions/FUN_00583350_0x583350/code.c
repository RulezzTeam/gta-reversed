/*
 * Decompiled function
 * Entry address: 0x583350
 * Signature: undefined FUN_00583350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583350(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  short sVar3;
  
  if (DAT_00ba67c0 == '\0') {
    sVar3 = 0x8c;
  }
  else {
    sVar3 = FUN_00821b40();
  }
  fVar2 = (float)(int)sVar3;
  fVar1 = (float)DAT_00c17044 * 0.0015625 * (_DAT_00ba67b0 - fVar2);
  if (*param_1 < fVar1) {
    *param_1 = fVar1;
  }
  fVar1 = (fVar2 + _DAT_00ba67b0) * (float)DAT_00c17044 * 0.0015625;
  if (fVar1 < *param_1) {
    *param_1 = fVar1;
  }
  fVar1 = (_DAT_00ba67b4 - fVar2) * (float)DAT_00c17048 * 0.002232143;
  if (*param_2 < fVar1) {
    *param_2 = fVar1;
  }
  fVar1 = (fVar2 + _DAT_00ba67b4) * (float)DAT_00c17048 * 0.002232143;
  if (*param_2 <= fVar1) {
    return;
  }
  *param_2 = fVar1;
  return;
}

