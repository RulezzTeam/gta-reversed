/*
 * Decompiled function
 * Entry address: 0x7c4600
 * Signature: undefined FUN_007c4600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_007f1260 @ 0x7f1260 | (global)
 * CALLEE: FUN_00807580 @ 0x807580 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007c4600(void)

{
  int iVar1;
  
  iVar1 = FUN_007f2bb0(0,0x11e,&LAB_007c4670,&LAB_007c4720);
  if (-1 < iVar1) {
    DAT_00c9b8c8 = FUN_007f1260(8,0x11e,&LAB_007c4750,&LAB_007c4770,&LAB_007c4830);
    iVar1 = FUN_00807580(0x11e,&LAB_007c4a00,&LAB_007c48d0,&LAB_007c4bf0);
    if ((-1 < iVar1) && (-1 < DAT_00c9b8c8)) {
      return 1;
    }
  }
  return 0;
}

