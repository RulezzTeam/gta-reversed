/*
 * Decompiled function
 * Entry address: 0x4f2830
 * Signature: undefined FUN_004f2830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dc490 @ 0x4dc490 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f2830(void)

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
  return;
}

