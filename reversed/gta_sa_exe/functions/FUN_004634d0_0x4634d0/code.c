/*
 * Decompiled function
 * Entry address: 0x4634d0
 * Signature: undefined FUN_004634d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600530 @ 0x600530 | (global)
 * TYPE: int | int
 */

void FUN_004634d0(void)

{
  int iVar1;
  
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

