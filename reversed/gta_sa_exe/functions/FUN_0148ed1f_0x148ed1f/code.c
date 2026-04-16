/*
 * Decompiled function
 * Entry address: 0x148ed1f
 * Signature: undefined FUN_0148ed1f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0148ed1f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x100119c4;
  if ((void *)in_ECX[1] != (void *)0x0) {
    _free((void *)in_ECX[1]);
  }
  return;
}

