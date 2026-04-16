/*
 * Decompiled function
 * Entry address: 0x1467ba5
 * Signature: undefined FUN_01467ba5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467bc1 @ 0x1467bc1 | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_01467ba5(byte param_1)

{
  void *in_ECX;
  
  FUN_01467bc1();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

