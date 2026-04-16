/*
 * Decompiled function
 * Entry address: 0x12a38c0
 * Signature: undefined FUN_012a38c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: int * | int
 */

void FUN_012a38c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    _free((void *)*in_ECX);
  }
  return;
}

