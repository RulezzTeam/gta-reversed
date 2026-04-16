/*
 * Decompiled function
 * Entry address: 0x4f54f0
 * Signature: undefined FUN_004f54f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f54f0(float param_1,float param_2)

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
  param_1 = _DAT_00b6ba28 * fVar1 + _DAT_008cbc0c;
  if ((*(char *)(in_ECX + 0xa9) != '\x02') || (0.99 < param_2)) {
    fVar2 = (float10)1.0;
  }
  else {
    fVar2 = (float10)FUN_004d9d90(param_2,5,&DAT_008cc13c);
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    param_1 = _DAT_008cbc48 * param_1;
  }
  return fVar2 * (float10)param_1;
}

