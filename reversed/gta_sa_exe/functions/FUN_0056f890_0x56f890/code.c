/*
 * Decompiled function
 * Entry address: 0x56f890
 * Signature: undefined FUN_0056f890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401616 @ 0x56f200 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_0056f890(void)

{
  void *_Memory;
  undefined4 *in_ECX;
  
  _Memory = (void *)*in_ECX;
  if (_Memory != (void *)0x0) {
    thunk_FUN_00401616();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  *in_ECX = 0;
  if ((void *)in_ECX[1] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[1]);
  }
  in_ECX[1] = 0;
  return;
}

