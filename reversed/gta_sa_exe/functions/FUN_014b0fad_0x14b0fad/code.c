/*
 * Decompiled function
 * Entry address: 0x14b0fad
 * Signature: undefined FUN_014b0fad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x14b02bc | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_014b0fad(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &DAT_004178d8;
  if ((void *)in_ECX[1] != (void *)0x0) {
    _free((void *)in_ECX[1]);
  }
  return;
}

