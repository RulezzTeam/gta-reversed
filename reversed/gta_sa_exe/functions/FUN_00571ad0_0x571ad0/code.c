/*
 * Decompiled function
 * Entry address: 0x571ad0
 * Signature: undefined FUN_00571ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a40 @ 0x571a40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00403768 @ 0x403768 | (global)
 * TYPE: int | int
 */

void FUN_00571ad0(void)

{
  int iVar1;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    FUN_0056e0d0(0xffffffff,0);
    FUN_00571a40();
  }
  iVar1 = FUN_0056e210(0xffffffff);
  if (iVar1 != 0) {
    FUN_0056e210(0xffffffff);
    FUN_00571a40();
    FUN_0056e210(0xffffffff);
    FUN_00403768();
    return;
  }
  return;
}

