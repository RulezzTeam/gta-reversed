/*
 * Decompiled function
 * Entry address: 0x4a12d0
 * Signature: undefined FUN_004a12d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: thunk_FUN_004a8dc0 @ 0x49ea70 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004a12d0(void)

{
  void *_Memory;
  int in_ECX;
  
  _Memory = *(void **)(in_ECX + 0x44);
  if (_Memory != (void *)0x0) {
    FUN_004a8e30(_Memory);
    FUN_004a9810(*(undefined4 *)((int)_Memory + 8));
    thunk_FUN_004a8dc0();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

