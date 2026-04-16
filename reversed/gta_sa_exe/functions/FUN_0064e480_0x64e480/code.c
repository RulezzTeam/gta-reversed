/*
 * Decompiled function
 * Entry address: 0x64e480
 * Signature: undefined FUN_0064e480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064cea0 @ 0x64cea0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064e480(byte param_1)

{
  FUN_0064cea0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

