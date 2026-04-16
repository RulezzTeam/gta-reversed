/*
 * Decompiled function
 * Entry address: 0x50ac25
 * Signature: undefined FUN_0050ac25(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0050ac25(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  short in_DX;
  
  *(float *)(in_ECX + 0xc04) = param_1;
  *(undefined1 *)(in_ECX + 0x51) = 1;
  *(short *)(in_ECX + 0xc30) = in_DX;
  *(undefined4 *)(in_ECX + 0xc40) = DAT_00b7cb84;
  if ((*(char *)(in_ECX + 0x25) == '\0') || (in_DX == 1)) {
    *(undefined1 *)(in_ECX + 0x52) = 1;
    fVar1 = param_1 * 0.3;
    *(short *)(in_ECX + 0xc3a) = in_DX;
    fVar3 = fVar1;
    if (fVar1 <= 0.3) {
      fVar3 = 0.3;
    }
    fVar2 = param_1;
    if ((fVar3 < param_1) && (fVar2 = fVar1, fVar1 <= 0.3)) {
      fVar2 = 0.3;
    }
    *(float *)(in_ECX + 0xc08) = fVar2;
    if (in_DX == 0) {
      *(float *)(in_ECX + 0xc0c) = param_1 - fVar2;
      fVar2 = fVar2 - 0.1;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *(float *)(in_ECX + 0xc08) = fVar2;
      *(undefined4 *)(in_ECX + 0xc44) = DAT_00b7cb84;
      return;
    }
    *(undefined4 *)(in_ECX + 0xc0c) = 0;
    *(undefined4 *)(in_ECX + 0xc44) = DAT_00b7cb84;
  }
  return;
}

