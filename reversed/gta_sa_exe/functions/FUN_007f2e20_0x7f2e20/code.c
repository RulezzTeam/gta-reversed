/*
 * Decompiled function
 * Entry address: 0x7f2e20
 * Signature: undefined FUN_007f2e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * TYPE: int | int
 */

void FUN_007f2e20(void)

{
  int iVar1;
  
  iVar1 = DAT_00c97b24 + 0x10;
  FUN_007f2ab0(iVar1,0x12,0,0,0);
  FUN_00808740(&DAT_008e2298,DAT_00c97b24);
  iVar1 = FUN_007f2ab0(iVar1,3,0,0,0);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_00c97b24 + 0x150) = 2;
  }
  return;
}

