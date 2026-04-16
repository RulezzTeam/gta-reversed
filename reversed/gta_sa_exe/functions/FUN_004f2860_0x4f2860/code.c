/*
 * Decompiled function
 * Entry address: 0x4f2860
 * Signature: undefined FUN_004f2860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dc490 @ 0x4dc490 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004f2860(byte param_1)

{
  void *_Memory;
  undefined4 *in_ECX;
  
  _Memory = (void *)in_ECX[1];
  *in_ECX = &PTR_LAB_0085f418;
  if (_Memory != (void *)0x0) {
    FUN_004dc490();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

