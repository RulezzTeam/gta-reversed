/*
 * Decompiled function
 * Entry address: 0x76b533
 * Signature: undefined FUN_0076b533(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b533 @ 0x76b533 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0076b533(void)

{
  void *_Memory;
  int in_ECX;
  
  _Memory = *(void **)(in_ECX + 0xc);
  if (_Memory != (void *)0x0) {
    FUN_0076b533();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

