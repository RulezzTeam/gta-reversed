/*
 * Decompiled function
 * Entry address: 0x4d7f60
 * Signature: undefined FUN_004d7f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004d7f60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  FUN_0059c910();
  fVar2 = (fVar3 + fVar1) * 0.0 + fVar2;
  if ((_DAT_008ac258 != -1.0) && (fVar2 < _DAT_008ac258)) {
    if (fVar2 < _DAT_008ac25c != (fVar2 == _DAT_008ac25c)) {
      return (float10)_DAT_008ac260;
    }
    return (((float10)_DAT_008ac258 - (float10)fVar2) /
           ((float10)_DAT_008ac258 - (float10)_DAT_008ac25c)) * (float10)_DAT_008ac260;
  }
  return (float10)0.0;
}

