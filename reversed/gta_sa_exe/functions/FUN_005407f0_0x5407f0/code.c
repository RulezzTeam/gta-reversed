/*
 * Decompiled function
 * Entry address: 0x5407f0
 * Signature: undefined FUN_005407f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_005407f0(void)

{
  short sVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
    case 3:
      if (*(short *)(in_ECX + 0x20) == 0) {
        return 0;
      }
      sVar1 = *(short *)(in_ECX + 0x50);
      break;
    case 2:
      if (*(short *)(in_ECX + 0x22) == 0) {
        return 0;
      }
      sVar1 = *(short *)(in_ECX + 0x52);
      break;
    default:
      goto switchD_00540806_default;
    }
    if (sVar1 != 0) {
      return 0;
    }
    return 1;
  }
switchD_00540806_default:
  return in_EAX & 0xffffff00;
}

