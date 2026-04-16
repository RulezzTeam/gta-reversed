/*
 * Decompiled function
 * Entry address: 0x4f51f0
 * Signature: undefined FUN_004f51f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f51f0(float param_1,float param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(short *)(*(int *)(in_ECX + 4) + 0x22) == 0x1c9) {
    return (float10)_DAT_008cbc00 - (float10)30.0;
  }
  param_1 = param_1 / _DAT_008cbbf0;
  if ((1.0 <= param_1) || (0.0 <= param_1)) {
    if (1.0 <= param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  param_1 = _DAT_00b6ba24 * param_1 + _DAT_008cbc00;
  if (*(char *)(in_ECX + 0xa9) == '\x02') {
    fVar1 = (float10)FUN_004d9d90(param_2,5,&DAT_008cc0c4);
    fVar1 = (float10)FUN_004d9e50((float)fVar1);
    fVar1 = fVar1 * (float10)20.0;
  }
  else if (param_2 <= 0.99) {
    fVar1 = (float10)FUN_004d9e50(param_2);
    fVar1 = fVar1 * (float10)10.0;
  }
  else {
    fVar1 = (float10)0.0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    param_1 = param_1 - _DAT_008cbc44;
  }
  if (*(int *)(*(int *)(in_ECX + 4) + 0x4c8) != 0) {
    param_1 = _DAT_008cbc40 + param_1;
  }
  return fVar1 + (float10)*(float *)(in_ECX + 0xa0) + (float10)param_1;
}

