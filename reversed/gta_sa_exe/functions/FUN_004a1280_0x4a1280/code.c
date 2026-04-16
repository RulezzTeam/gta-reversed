/*
 * Decompiled function
 * Entry address: 0x4a1280
 * Signature: undefined FUN_004a1280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: thunk_FUN_004a8dc0 @ 0x49ea70 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004a1280(int param_1)

{
  void *_Memory;
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x44);
  do {
    _Memory = pvVar1;
    if (_Memory == (void *)0x0) {
      return;
    }
    pvVar1 = *(void **)((int)_Memory + 4);
  } while (*(int *)((int)_Memory + 0xc) != param_1);
  FUN_004a8e30(_Memory);
  FUN_004aa3f0();
  thunk_FUN_004a8dc0();
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}

