/*
 * Decompiled function
 * Entry address: 0x804fe0
 * Signature: undefined FUN_00804fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809f90 @ 0x809f90 | (global)
 * CALLEE: thunk_FUN_008019b0 @ 0x801b70 | (global)
 * CALLEE: FUN_00809f30 @ 0x809f30 | (global)
 * CALLEE: FUN_0080ea40 @ 0x80ea40 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00804fe0(void)

{
  undefined4 uVar1;
  
  if (DAT_00c9a6ac == 0) {
    DAT_00c9a6b0 = FUN_00809f90(DAT_008e2698);
    if (DAT_00c9a6b0 != 0) {
      uVar1 = thunk_FUN_008019b0(0x34,DAT_008e26a0,4,DAT_008e26a4,&DAT_00c9a688,0x40409);
      *(undefined4 *)(DAT_00c9bc60 + DAT_00c97b24) = uVar1;
      if (*(int *)(DAT_00c9bc60 + DAT_00c97b24) != 0) {
        *(undefined4 *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) = DAT_008e269c;
        FUN_0080ea40(DAT_00c9bc60 + 4 + DAT_00c97b24);
        *(undefined4 *)(DAT_00c9bc60 + 0x34 + DAT_00c97b24) = 0;
        *(undefined4 *)(DAT_00c9bc60 + 0x30 + DAT_00c97b24) = 0;
        DAT_00c9a6ac = 1;
        return 1;
      }
      FUN_00809f30(DAT_00c9a6b0);
      DAT_00c9a6b0 = 0;
    }
  }
  return 0;
}

