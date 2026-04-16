/*
 * Decompiled function
 * Entry address: 0x5bf390
 * Signature: undefined FUN_005bf390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00619c90 @ 0x619c90 | (global)
 * CALLEE: FUN_005bd600 @ 0x5bd600 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined1 FUN_005bf390(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_00619c90(param_1);
  if (iVar2 != 0) {
    uVar1 = FUN_005bd600();
    return uVar1;
  }
  return 0;
}

