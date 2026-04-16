/*
 * Decompiled function
 * Entry address: 0x540a70
 * Signature: undefined FUN_00540a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

uint FUN_00540a70(void)

{
  uint in_EAX;
  int in_ECX;
  bool bVar1;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
      if (*(short *)(in_ECX + 8) == 0) {
        return 0;
      }
      bVar1 = *(short *)(in_ECX + 0x38) == 0;
      break;
    case 2:
      if (*(short *)(in_ECX + 0x1e) == 0) {
        return 0;
      }
      bVar1 = *(short *)(in_ECX + 0x4e) == 0;
      break;
    case 3:
      if (*(short *)(in_ECX + 0x22) == 0) {
        return 0;
      }
      bVar1 = *(short *)(in_ECX + 0x52) == 0;
      break;
    default:
      goto switchD_00540a86_default;
    }
    if (!bVar1) {
      return 0;
    }
    return 1;
  }
switchD_00540a86_default:
  return in_EAX & 0xffffff00;
}

