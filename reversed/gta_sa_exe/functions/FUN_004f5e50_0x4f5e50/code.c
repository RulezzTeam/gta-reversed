/*
 * Decompiled function
 * Entry address: 0x4f5e50
 * Signature: undefined FUN_004f5e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004f5e50(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (uint)*(ushort *)(in_ECX + 0x14c);
  if ((short)*(ushort *)(in_ECX + 0x14c) < DAT_008cbcc0) {
    uVar1 = uVar1 + 1;
    *(short *)(in_ECX + 0x14c) = (short)uVar1;
  }
  else if (((-1 < *(short *)(in_ECX + 0x148)) && (-1 < *(short *)(in_ECX + 0x14a))) &&
          (uVar1 = 0, *(int *)(in_ECX + 0x108) != 0)) {
    uVar1 = (int)*(short *)(*(int *)(in_ECX + 0x108) + 0x70) - (int)DAT_008cbcbc;
    if ((int)uVar1 < (int)*(short *)(in_ECX + 0x148)) {
      *(undefined2 *)(in_ECX + 0x14c) = 0;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

