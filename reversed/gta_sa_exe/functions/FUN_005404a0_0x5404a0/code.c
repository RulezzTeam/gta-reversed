/*
 * Decompiled function
 * Entry address: 0x5404a0
 * Signature: undefined FUN_005404a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_005404a0(void)

{
  short sVar1;
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  case 0:
  case 2:
  case 3:
    if (*(short *)(in_ECX + 0x1a) == 0) {
      return 0;
    }
    sVar1 = *(short *)(in_ECX + 0x4a);
    break;
  case 1:
    if (*(short *)(in_ECX + 0x10) == 0) {
      return 0;
    }
    sVar1 = *(short *)(in_ECX + 0x40);
    break;
  default:
    return (uint)(byte)((ushort)*(undefined2 *)(in_ECX + 0x10a) >> 8) << 8;
  }
  if (sVar1 != 0) {
    return 0;
  }
  return 1;
}

