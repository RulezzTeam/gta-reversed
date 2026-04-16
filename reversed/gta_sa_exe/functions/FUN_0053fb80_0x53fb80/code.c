/*
 * Decompiled function
 * Entry address: 0x53fb80
 * Signature: undefined FUN_0053fb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 */

uint FUN_0053fb80(void)

{
  uint in_EAX;
  undefined2 *in_ECX;
  
  if (in_ECX[0x87] == 0) {
    in_EAX = (uint)(ushort)in_ECX[0x85];
    switch(in_EAX) {
    case 0:
    case 1:
    case 2:
    case 3:
      in_ECX[0x30] = *in_ECX;
      return (uint)(ushort)in_ECX[*(int *)(in_ECX + 0x3a) + 0x30];
    }
  }
  return in_EAX & 0xffff0000;
}

