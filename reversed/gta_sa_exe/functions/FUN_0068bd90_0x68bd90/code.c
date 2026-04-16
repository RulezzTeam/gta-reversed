/*
 * Decompiled function
 * Entry address: 0x68bd90
 * Signature: undefined FUN_0068bd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562c10 @ 0x562c10 | (global)
 * TYPE: int | int
 */

void FUN_0068bd90(void)

{
  int iVar1;
  
  iVar1 = FUN_0056e210(0xffffffff);
  if (iVar1 != 0) {
    FUN_0056e230(0xffffffff);
    FUN_00562c10();
    return;
  }
  return;
}

