/*
 * Decompiled function
 * Entry address: 0x7f2e70
 * Signature: undefined FUN_007f2e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_00803fe0 @ 0x803fe0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007f2e70(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00c97b24 + 0x10;
  iVar2 = FUN_007f2ab0(iVar1,2,0,0,0);
  if (iVar2 != 0) {
    iVar2 = FUN_008086e0(&DAT_008e2298,DAT_00c97b24);
    if (iVar2 != 0) {
      FUN_00803fe0(*(undefined4 *)(DAT_00c97b24 + 0x10));
      FUN_007f2ab0(iVar1,0x11,0,0,0);
      *(undefined4 *)(DAT_00c97b24 + 0x150) = 3;
      return 1;
    }
    FUN_007f2ab0(iVar1,3,0,0,0);
  }
  return 0;
}

