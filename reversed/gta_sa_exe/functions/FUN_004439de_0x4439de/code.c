/*
 * Decompiled function
 * Entry address: 0x4439de
 * Signature: undefined FUN_004439de(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort * | ushort
 */

uint FUN_004439de(void)

{
  int iVar1;
  ushort *in_EAX;
  int iVar2;
  
  iVar1 = (int)in_EAX * 2;
  iVar2 = 0;
  if (0 < *(short *)(&DAT_00c0ecc0 + iVar1)) {
    in_EAX = (ushort *)(&DAT_00c0f358 + (int)in_EAX * 0x2a);
    do {
      if ((&DAT_008e4cd0)[(uint)*in_EAX * 0x14] == '\x01') {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      iVar2 = iVar2 + 1;
      in_EAX = in_EAX + 1;
    } while (iVar2 < *(short *)(&DAT_00c0ecc0 + iVar1));
  }
  return (uint)in_EAX & 0xffffff00;
}

