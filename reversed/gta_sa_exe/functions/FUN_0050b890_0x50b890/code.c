/*
 * Decompiled function
 * Entry address: 0x50b890
 * Signature: undefined FUN_0050b890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0050b890(void)

{
  float fVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    fVar1 = *(float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x228 + in_ECX);
    *(undefined4 *)(in_ECX + 0x16c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x144) = 0x41f00000;
    *(float *)(in_ECX + 0x134) = fVar1 * 0.3;
    return;
  }
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  return;
}

