/*
 * Decompiled function
 * Entry address: 0x4f5310
 * Signature: undefined FUN_004f5310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f5310(float param_1,undefined4 param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(short *)(*(int *)(in_ECX + 4) + 0x22) == 0x1c9) {
    return (float10)1.0;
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
  param_1 = _DAT_00b6ba20 * param_1 + _DAT_008cbbf8;
  if (*(char *)(in_ECX + 0xa9) == '\x02') {
    fVar1 = (float10)FUN_004d9d90(param_2,5,&DAT_008cc0ec);
  }
  else {
    fVar1 = (float10)1.0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    param_1 = _DAT_008cbc48 * param_1;
  }
  return fVar1 * (float10)param_1;
}

