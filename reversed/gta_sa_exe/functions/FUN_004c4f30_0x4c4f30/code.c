/*
 * Decompiled function
 * Entry address: 0x4c4f30
 * Signature: undefined FUN_004c4f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d7f40 @ 0x5d7f40 | (global)
 * CALLEE: FUN_005d7f00 @ 0x5d7f00 | (global)
 * CALLEE: FUN_005d5b80 @ 0x5d5b80 | (global)
 * CALLEE: thunk_FUN_005da610 @ 0x5d5b20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004c4f30(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005d7f40(param_1);
  if (iVar1 != 0) {
    FUN_005d7f00();
    return param_1;
  }
  iVar1 = FUN_005d5b80(param_1);
  if (iVar1 != 0) {
    thunk_FUN_005da610(param_1);
  }
  return param_1;
}

