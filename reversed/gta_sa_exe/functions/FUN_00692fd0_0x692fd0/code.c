/*
 * Decompiled function
 * Entry address: 0x692fd0
 * Signature: undefined FUN_00692fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00691630 @ 0x691630 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00692fd0(byte param_1)

{
  FUN_00691630();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

