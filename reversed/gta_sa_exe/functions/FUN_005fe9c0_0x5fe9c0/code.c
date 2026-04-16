/*
 * Decompiled function
 * Entry address: 0x5fe9c0
 * Signature: undefined FUN_005fe9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401dfa @ 0x401dfa | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005fe9c0(int param_1)

{
  undefined4 uVar1;
  
  if ((6 < param_1) && (param_1 < 0x11)) {
    uVar1 = FUN_00401dfa();
    return uVar1;
  }
  return 0;
}

