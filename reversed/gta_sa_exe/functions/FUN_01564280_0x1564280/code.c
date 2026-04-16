/*
 * Decompiled function
 * Entry address: 0x1564280
 * Signature: undefined FUN_01564280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006040c0 @ 0x6040c0 | (global)
 * CALLEE: FUN_00600530 @ 0x600530 | (global)
 * TYPE: int | int
 */

void FUN_01564280(void)

{
  int iVar1;
  
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

