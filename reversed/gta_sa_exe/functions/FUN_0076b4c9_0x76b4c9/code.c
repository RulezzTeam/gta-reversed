/*
 * Decompiled function
 * Entry address: 0x76b4c9
 * Signature: undefined FUN_0076b4c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076b4c9 @ 0x76b4c9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0076b4c9(void)

{
  void *_Memory;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
  _Memory = *(void **)(in_ECX + 0xc);
  if (_Memory != (void *)0x0) {
    FUN_0076b4c9();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

