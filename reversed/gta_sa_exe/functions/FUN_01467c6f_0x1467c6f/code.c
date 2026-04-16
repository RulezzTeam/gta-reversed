/*
 * Decompiled function
 * Entry address: 0x1467c6f
 * Signature: undefined FUN_01467c6f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467c64 @ 0x1467c64 | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_01467c6f(byte param_1)

{
  void *in_ECX;
  
  FUN_01467c64();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

