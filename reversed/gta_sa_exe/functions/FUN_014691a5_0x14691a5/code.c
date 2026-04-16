/*
 * Decompiled function
 * Entry address: 0x14691a5
 * Signature: undefined FUN_014691a5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x1469d14 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_014691a5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &LAB_004210f8;
  if ((void *)in_ECX[1] != (void *)0x0) {
    _free((void *)in_ECX[1]);
  }
  return;
}

