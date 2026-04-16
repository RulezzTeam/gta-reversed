/*
 * Decompiled function
 * Entry address: 0x5d2f40
 * Signature: undefined FUN_005d2f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572670 @ 0x572670 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: ushort | ushort
 */

undefined4 FUN_005d2f40(void)

{
  ushort uVar1;
  
  FUN_00572670();
  FUN_005d1300(&DAT_00ba6718,4);
  FUN_005d1300(&DAT_00ba3794,2);
  FUN_005d1300(&DAT_00ba1de8,2);
  FUN_005d1300(&DAT_00ba1900,2);
  uVar1 = 0;
  if (DAT_00ba3794 != 0) {
    do {
      FUN_005d1300(&DAT_00ba3798 + (uint)uVar1 * 8,0x20);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ba3794);
  }
  uVar1 = 0;
  if (DAT_00ba1de8 != 0) {
    do {
      FUN_005d1300(&DAT_00ba1df0 + (uint)uVar1 * 0x11,0x11);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ba1de8);
  }
  uVar1 = 0;
  if (DAT_00ba1900 != 0) {
    do {
      FUN_005d1300(&DAT_00ba1908 + (uint)uVar1 * 8,0x20);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ba1900);
  }
  FUN_005d1300(&DAT_00ba3730,100);
  FUN_005d1300(&DAT_00ba372c,4);
  return 1;
}

