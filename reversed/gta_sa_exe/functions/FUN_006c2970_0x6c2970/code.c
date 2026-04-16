/*
 * Decompiled function
 * Entry address: 0x6c2970
 * Signature: undefined FUN_006c2970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006c2970(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  
  if ((_DAT_00c1c870 & 1) == 0) {
    _DAT_00c1c870 = _DAT_00c1c870 | 1;
  }
  _DAT_00c1c86c = ABS(param_1[2] - *(float *)(in_ECX + 0x84)) - (1.0 - _DAT_008d32c8);
  if (_DAT_00c1c86c < 0.0) {
    return (float10)0.0;
  }
  if (*(char *)(in_ECX + 0xba) != '\0') {
    _DAT_00c1c86c = _DAT_008d32c8 * _DAT_00c1c86c * _DAT_008d32c8 * _DAT_00c1c86c;
  }
  *(float *)(in_ECX + 0xbc) = _DAT_00c1c86c + *(float *)(in_ECX + 0xbc);
  _DAT_00c1c868 = (param_1[2] + *(float *)(in_ECX + 0x84)) * *(float *)(in_ECX + 0xb0) * 0.5;
  _DAT_00c1c860 = *(float *)(in_ECX + 0xa8) * *param_1;
  _DAT_00c1c864 = *(float *)(in_ECX + 0xac) * param_1[1];
  if (*(char *)(in_ECX + 0xb8) != '\0') {
    _DAT_00c1c860 = _DAT_00c1c860 * -1.0;
    _DAT_00c1c864 = _DAT_00c1c864 * -1.0;
    _DAT_00c1c868 = _DAT_00c1c868 * -1.0;
  }
  _DAT_00c1c85c = 1.0 / *(float *)(in_ECX + 0x88);
  _DAT_00c1c858 = 1.0 - _DAT_00c1c85c;
  fVar1 = _DAT_00c1c86c * _DAT_00c1c85c * _DAT_00c1c860;
  fVar2 = _DAT_00c1c85c * _DAT_00c1c864 * _DAT_00c1c86c;
  fVar4 = _DAT_00c1c85c * _DAT_00c1c868 * _DAT_00c1c86c;
  fVar5 = _DAT_00c1c858 * *(float *)(in_ECX + 0xc0);
  fVar3 = _DAT_00c1c858 * *(float *)(in_ECX + 0xc4);
  fVar6 = _DAT_00c1c858 * *(float *)(in_ECX + 200);
  *(undefined1 *)(in_ECX + 0x98) = 1;
  *(float *)(in_ECX + 0xc0) = fVar5 + fVar1;
  *(float *)(in_ECX + 0xc4) = fVar3 + fVar2;
  *(float *)(in_ECX + 200) = fVar6 + fVar4;
  *(float *)(in_ECX + 0x88) = *(float *)(in_ECX + 0x88) + 1.0;
  return (float10)_DAT_00c1c86c;
}

