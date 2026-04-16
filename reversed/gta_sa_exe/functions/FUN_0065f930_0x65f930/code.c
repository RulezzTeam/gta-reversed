/*
 * Decompiled function
 * Entry address: 0x65f930
 * Signature: undefined FUN_0065f930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065f930(void)

{
  float fVar1;
  int in_ECX;
  
  if ((DAT_00c18d08 & 1) == 0) {
    DAT_00c18d08 = DAT_00c18d08 | 1;
    _DAT_00c18d04 = 0.040000003;
  }
  if ((DAT_00c18d08 & 2) == 0) {
    DAT_00c18d08 = DAT_00c18d08 | 2;
    _DAT_00c18d00 = 1.0;
  }
  if ((DAT_00c18d08 & 4) == 0) {
    DAT_00c18d08 = DAT_00c18d08 | 4;
    _DAT_00c18cfc = 25.0;
  }
  if ((DAT_00c18d08 & 8) == 0) {
    DAT_00c18d08 = DAT_00c18d08 | 8;
    _DAT_00c18cf8 = 0.25;
  }
  if ((DAT_00c18d08 & 0x10) == 0) {
    DAT_00c18d08 = DAT_00c18d08 | 0x10;
    _DAT_00c18cf4 = 1.25;
  }
  if (_DAT_00c18d04 <= *(float *)(in_ECX + 0x50)) {
    if (*(float *)(in_ECX + 0x50) <= _DAT_00c18cfc) {
      if (_DAT_00c18d00 <= *(float *)(in_ECX + 0x50)) {
        fVar1 = (SQRT(*(float *)(in_ECX + 0x50)) - 1.0) * _DAT_00c18cf8 * 0.5 + 0.5;
      }
      else {
        fVar1 = (SQRT(*(float *)(in_ECX + 0x50)) - 0.2) * _DAT_00c18cf4 * 0.5;
      }
      *(float *)(in_ECX + 0x40) = fVar1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  fVar1 = SQRT(*(float *)(in_ECX + 0x40)) * 3.0;
  *(float *)(in_ECX + 0x40) = fVar1;
  if ((*(char *)(in_ECX + 0x1c) == '\0') && (_FUN_00858ca0 < fVar1)) {
    *(undefined4 *)(in_ECX + 0x40) = 0x40000000;
  }
  if (*(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x3c) <= 0.2) {
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x40);
    return;
  }
  *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) + 0.2;
  return;
}

