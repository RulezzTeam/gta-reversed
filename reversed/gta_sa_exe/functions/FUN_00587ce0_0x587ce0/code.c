/*
 * Decompiled function
 * Entry address: 0x587ce0
 * Signature: undefined FUN_00587ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00587c10 @ 0x587c10 | (global)
 * TYPE: uint | uint
 */

void FUN_00587ce0(uint param_1)

{
  uint uVar1;
  
  if (param_1 != 0xffffffff) {
    uVar1 = param_1 & 0xffff;
    if ((((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar1 * 0x14]) &&
        (((&DAT_00ba8715)[uVar1 * 0x28] & 2) != 0)) && (uVar1 != 0xffffffff)) {
      FUN_00587c10();
      return;
    }
  }
  return;
}

