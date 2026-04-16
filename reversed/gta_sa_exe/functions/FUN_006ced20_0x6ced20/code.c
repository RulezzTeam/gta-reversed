/*
 * Decompiled function
 * Entry address: 0x6ced20
 * Signature: undefined FUN_006ced20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b1880 @ 0x6b1880 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ced20(void)

{
  float fVar1;
  byte bVar2;
  int in_ECX;
  float10 fVar3;
  
  FUN_006b1880();
  if ((*(uint *)(in_ECX + 0x1c) >> 6 & 1) != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x9ec) == -0x3b860000) {
    return;
  }
  if (*(int *)(in_ECX + 0x4c4) == 0) {
LAB_006ced92:
    if (1.0 <= *(float *)(in_ECX + 0x9ec)) goto LAB_006cedf6;
    if (*(float *)(in_ECX + 0x9ec) <= 0.1) {
      fVar3 = (float10)DAT_00b7cb5c * (float10)0.0005 + (float10)*(float *)(in_ECX + 0x9ec);
    }
    else {
      fVar3 = (float10)FUN_00404330(0x3f800000,
                                    (float)((float10)DAT_00b7cb5c * (float10)0.002 +
                                           (float10)*(float *)(in_ECX + 0x9ec)));
    }
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  else {
    if (*(float *)(in_ECX + 0x9ec) <= 0.0) {
      if (*(int *)(in_ECX + 0x4c4) != 0) goto LAB_006cedf6;
      goto LAB_006ced92;
    }
    fVar3 = (float10)*(float *)(in_ECX + 0x9ec) - (float10)DAT_00b7cb5c * (float10)0.002;
    if (fVar3 < (float10)0.0) {
      fVar3 = (float10)0.0;
    }
  }
  *(float *)(in_ECX + 0x9ec) = (float)fVar3;
LAB_006cedf6:
  bVar2 = *(byte *)(in_ECX + 0x36) >> 3;
  if ((bVar2 == 10) || (bVar2 == 0xb)) {
    fVar1 = _DAT_008d346c;
    if (_DAT_008d346c <= *(float *)(in_ECX + 0x9ec)) {
      fVar1 = *(float *)(in_ECX + 0x9ec);
    }
    *(float *)(in_ECX + 0x9f0) = fVar1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x9f0) = *(undefined4 *)(in_ECX + 0x9ec);
  }
  *(undefined4 *)(in_ECX + 0x9e0) = *(undefined4 *)(in_ECX + 0x9f0);
  *(undefined4 *)(in_ECX + 0x9e4) = *(undefined4 *)(in_ECX + 0x9f0);
  return;
}

