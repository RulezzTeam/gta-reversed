/*
 * Decompiled function
 * Entry address: 0x4f5eb0
 * Signature: undefined FUN_004f5eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f5eb0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  fVar1 = ABS(*(float *)(param_1 + 0x49c));
  if (param_2 == 0) {
    pfVar3 = (float *)(param_1 + 0x964);
  }
  else {
    if (param_2 != 9) {
      return;
    }
    pfVar3 = (float *)(param_1 + 0x808);
  }
  if (fVar1 <= *pfVar3) {
    fVar2 = *pfVar3 - _DAT_008cbc28;
    if (*pfVar3 - _DAT_008cbc28 <= fVar1) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = _DAT_008cbc24 + *pfVar3;
    if (fVar1 <= _DAT_008cbc24 + *pfVar3) {
      *pfVar3 = fVar1;
      return;
    }
  }
  *pfVar3 = fVar2;
  return;
}

