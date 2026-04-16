/*
 * Decompiled function
 * Entry address: 0x1138ca0
 * Signature: undefined FUN_01138ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138cc0 @ 0x1138cc0 | (global)
 * CALLEE: FUN_01138d90 @ 0x1138d90 | (global)
 * TYPE: int | int
 */

undefined4 FUN_01138ca0(void)

{
  int iVar1;
  
  iVar1 = FUN_01138cc0();
  if ((iVar1 == 0) && (iVar1 = FUN_01138d90(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

