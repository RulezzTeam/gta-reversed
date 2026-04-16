/*
 * Decompiled function
 * Entry address: 0x571840
 * Signature: undefined FUN_00571840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401616 @ 0x56f200 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_00571840(void)

{
  void *_Memory;
  undefined4 *in_ECX;
  
  _Memory = (void *)*in_ECX;
  if (_Memory != (void *)0x0) {
    thunk_FUN_00401616();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  if ((void *)in_ECX[1] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[1]);
  }
  return;
}

