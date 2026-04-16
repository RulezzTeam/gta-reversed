/*
 * Decompiled function
 * Entry address: 0x61e0c0
 * Signature: undefined FUN_0061e0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_0061e0c0(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = DAT_00b7cb5c * 0.07;
  fVar2 = param_1[1] - *(float *)(in_ECX + 0x18);
  if (fVar2 <= fVar1) {
    if (-fVar1 <= fVar2) {
      *(float *)(in_ECX + 0x18) = param_1[1];
    }
    else {
      *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) - fVar1;
    }
  }
  else {
    *(float *)(in_ECX + 0x18) = fVar1 + *(float *)(in_ECX + 0x18);
  }
  fVar2 = *param_1 - *(float *)(in_ECX + 0x14);
  if (fVar1 < fVar2) {
    *(undefined1 *)(in_ECX + 10) = 1;
    *(float *)(in_ECX + 0x14) = fVar1 + *(float *)(in_ECX + 0x14);
    return;
  }
  if (fVar2 < -fVar1) {
    *(undefined1 *)(in_ECX + 10) = 1;
    *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - fVar1;
    return;
  }
  *(float *)(in_ECX + 0x14) = *param_1;
  *(undefined1 *)(in_ECX + 10) = 1;
  return;
}

