/*
 * Decompiled function
 * Entry address: 0x692fb0
 * Signature: undefined FUN_00692fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006912c0 @ 0x6912c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00692fb0(byte param_1)

{
  FUN_006912c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

