/*
 * Decompiled function
 * Entry address: 0x4f3250
 * Signature: undefined FUN_004f3250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004f3250(void)

{
  uint uVar1;
  ushort uVar2;
  int in_ECX;
  
  uVar2 = *(ushort *)(in_ECX + 6);
  if ((uVar2 != 0) && (-1 < DAT_00ba67f8)) {
    if (DAT_00ba67f8 < '\x02') {
      do {
        uVar1 = FUN_004d9c10(0,uVar2 - 1);
        uVar2 = *(ushort *)(in_ECX + 6);
        if (uVar2 < 2) {
          DAT_00ba67f4 = uVar1;
          return uVar1;
        }
      } while (uVar1 == DAT_00ba67f4);
      DAT_00ba67f4 = uVar1;
      return uVar1;
    }
    if (DAT_00ba67f8 == '\x02') {
      DAT_00ba67f4 = (DAT_00ba67f4 + 1) % (uint)uVar2;
      return DAT_00ba67f4;
    }
  }
  return 0xffffffff;
}

