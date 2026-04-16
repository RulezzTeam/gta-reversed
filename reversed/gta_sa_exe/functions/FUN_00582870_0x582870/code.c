/*
 * Decompiled function
 * Entry address: 0x582870
 * Signature: undefined FUN_00582870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401d27 @ 0x401d27 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00582870(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != -1) {
    uVar1 = FUN_00401d27();
    return uVar1;
  }
  return 0xffffffff;
}

