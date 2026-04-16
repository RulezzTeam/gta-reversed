/*
 * Decompiled function
 * Entry address: 0x75e310
 * Signature: undefined FUN_0075e310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074eab0 @ 0x74eab0 | (global)
 * CALLEE: FUN_0074eb80 @ 0x74eb80 | (global)
 * CALLEE: FUN_0074ead0 @ 0x74ead0 | (global)
 * CALLEE: FUN_0074eb40 @ 0x74eb40 | (global)
 * CALLEE: FUN_0074ec00 @ 0x74ec00 | (global)
 * CALLEE: FUN_0074eac0 @ 0x74eac0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0075e310(void)

{
  int iVar1;
  
  *(undefined4 *)(DAT_00c9bc60 + 0x3c + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x40 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x44 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x48 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x4c + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x50 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x54 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x58 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9bc60 + 0x5c + DAT_00c97b24) = 0;
  iVar1 = FUN_0074eab0();
  if (iVar1 != 0) {
    iVar1 = FUN_0074eb80();
    if (iVar1 != 0) {
      iVar1 = FUN_0074ead0();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  FUN_0074eb40();
  FUN_0074ec00();
  FUN_0074eac0();
  return 0;
}

