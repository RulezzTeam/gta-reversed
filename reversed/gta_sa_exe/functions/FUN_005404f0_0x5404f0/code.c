/*
 * Decompiled function
 * Entry address: 0x5404f0
 * Signature: undefined FUN_005404f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005404f0(void)

{
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  default:
    return (uint)(byte)((ushort)*(undefined2 *)(in_ECX + 0x10a) >> 8) << 8;
  case 1:
    break;
  }
  if ((*(short *)(in_ECX + 0x12) != 0) && (*(short *)(in_ECX + 0x42) == 0)) {
    return 1;
  }
  return 0;
}

