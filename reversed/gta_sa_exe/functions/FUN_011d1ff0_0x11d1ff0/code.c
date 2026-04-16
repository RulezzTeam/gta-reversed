/*
 * Decompiled function
 * Entry address: 0x11d1ff0
 * Signature: undefined FUN_011d1ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: int * | int
 */

void FUN_011d1ff0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    _free((void *)*in_ECX);
  }
  return;
}

