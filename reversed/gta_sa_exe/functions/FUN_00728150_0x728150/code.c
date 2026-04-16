/*
 * Decompiled function
 * Entry address: 0x728150
 * Signature: undefined FUN_00728150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00728150(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 / (param_1 + param_1);
  DAT_00c8047c = DAT_00c8047c + fVar1;
  fVar2 = 1.0 / (param_2 + param_2);
  DAT_00c80480 = DAT_00c80480 + fVar2;
  DAT_00c80498 = fVar1 + DAT_00c80498;
  DAT_00c8049c = DAT_00c8049c + fVar2;
  _DAT_00c804b4 = fVar1 + _DAT_00c804b4;
  _DAT_00c804b8 = _DAT_00c804b8 + fVar2;
  _DAT_00c804d0 = fVar1 + _DAT_00c804d0;
  _DAT_00c804d4 = fVar2 + _DAT_00c804d4;
  return;
}

