/*
 * Decompiled function
 * Entry address: 0x804f60
 * Signature: undefined FUN_00804f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * CALLEE: FUN_00809f30 @ 0x809f30 | (global)
 */

undefined4 FUN_00804f60(void)

{
  if (DAT_00c9a6ac != 0) {
    FUN_00801b80(*(undefined4 *)(DAT_00c9bc60 + DAT_00c97b24));
    *(undefined4 *)(DAT_00c9bc60 + DAT_00c97b24) = 0;
    FUN_00809f30(DAT_00c9a6b0);
    DAT_00c9a6b0 = 0;
    DAT_00c9a6ac = 0;
  }
  return 1;
}

