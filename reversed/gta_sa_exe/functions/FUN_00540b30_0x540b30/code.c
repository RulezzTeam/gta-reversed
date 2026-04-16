/*
 * Decompiled function
 * Entry address: 0x540b30
 * Signature: undefined FUN_00540b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00540b30(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
    case 3:
      if ((*(short *)(in_ECX + 10) == 0) && (*(short *)(in_ECX + 0x1c) == 0)) {
        return 0;
      }
      return 1;
    case 2:
      return (uint)CONCAT11((char)(*(ushort *)(in_ECX + 0x10a) >> 8),*(short *)(in_ECX + 0x1e) != 0)
      ;
    }
  }
  return in_EAX & 0xffffff00;
}

