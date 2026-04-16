/*
 * Decompiled function
 * Entry address: 0x4f53d0
 * Signature: undefined FUN_004f53d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f53d0(float param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar1 = (param_1 - _DAT_008cbbf4) / (1.0 - _DAT_008cbbf4);
  if ((1.0 <= fVar1) || (0.0 <= fVar1)) {
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1 = _DAT_00b6ba2c * fVar1 + _DAT_008cbc14;
  if (*(char *)(in_ECX + 0xa9) == '\x02') {
    if (param_2 <= 0.99) {
      fVar2 = (float10)FUN_004d9d90(param_2,5,&DAT_008cc114);
      fVar2 = (float10)FUN_004d9e50((float)fVar2);
      fVar2 = fVar2 * (float10)20.0;
    }
    else {
      fVar2 = (float10)0.0;
    }
  }
  else {
    fVar2 = (float10)FUN_004d9e50(1.0 - param_2);
    fVar2 = fVar2 * (float10)10.0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    param_1 = param_1 - _DAT_008cbc44;
  }
  if (*(int *)(*(int *)(in_ECX + 4) + 0x4c8) != 0) {
    param_1 = _DAT_008cbc40 + param_1;
  }
  return fVar2 + (float10)*(float *)(in_ECX + 0xa0) + (float10)param_1;
}

