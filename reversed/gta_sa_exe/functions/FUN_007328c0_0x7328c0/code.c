/*
 * Decompiled function
 * Entry address: 0x7328c0
 * Signature: undefined FUN_007328c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007328c0(int param_1)

{
  float fVar1;
  
  DAT_00c8804c = param_1;
  DAT_00c88050 = *(int *)(param_1 + 4) + 0x40;
  _DAT_00c8802c = _DAT_00b6f118 * 20.0 * _DAT_00b6f118 * 20.0;
  _DAT_00c88028 = _DAT_00b6f118 * 50.0 * _DAT_00b6f118 * 50.0;
  fVar1 = _DAT_00b6f11c * 45.0 * _DAT_00b6f11c * 45.0;
  _DAT_00c88044 = fVar1 + fVar1;
  fVar1 = _DAT_00b6f11c * 70.0 * _DAT_00b6f11c * 70.0;
  _DAT_00c88040 = fVar1 + fVar1;
  _DAT_00c8803c = _DAT_00b6f11c * 150.0 * _DAT_00b6f11c * 150.0;
  _DAT_00c8803c = _DAT_00c8803c + _DAT_00c8803c;
  _DAT_00c88038 = _DAT_00c8803c;
  fVar1 = _DAT_00b6f118 * 60.0 * _DAT_00b6f118 * 60.0;
  _DAT_00c88034 = fVar1 + fVar1;
  fVar1 = _DAT_00b6f118 * 70.0 * _DAT_00b6f118 * 70.0;
  _DAT_00c88030 = fVar1 + fVar1;
  return;
}

