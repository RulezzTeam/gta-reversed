/*
 * Decompiled function
 * Entry address: 0x692f90
 * Signature: undefined FUN_00692f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00690d90 @ 0x690d90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00692f90(byte param_1)

{
  FUN_00690d90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

