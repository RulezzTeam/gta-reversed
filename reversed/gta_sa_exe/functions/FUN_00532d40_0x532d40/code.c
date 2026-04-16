/*
 * Decompiled function
 * Entry address: 0x532d40
 * Signature: undefined FUN_00532d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_00532d40(void)

{
  short sVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = CONCAT22(*(short *)(in_ECX + 0x22) >> 0xf,
                   *(undefined2 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12)) & 0xffff7800;
  sVar1 = (short)uVar2;
  if ((sVar1 != 0x800) && (sVar1 != 0x1000)) {
    return *(ushort *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12) >> 10 & 0xffffff01;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

