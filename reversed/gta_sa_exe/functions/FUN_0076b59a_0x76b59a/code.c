/*
 * Decompiled function
 * Entry address: 0x76b59a
 * Signature: undefined FUN_0076b59a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b54b @ 0x76b54b | (global)
 * CALLEE: FUN_0076b59a @ 0x76b59a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781b90 @ 0x781b90 | (global)
 * CALLEE: FUN_00781e97 @ 0x781e97 | (global)
 * CALLEE: FUN_0076e686 @ 0x76e686 | (global)
 * TYPE: void * | void
 * TYPE: int * | int
 */

void FUN_0076b59a(void)

{
  void *_Memory;
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_0076b54b(1);
  }
  _Memory = *(void **)(in_ECX + 0x6c);
  if (_Memory != (void *)0x0) {
    FUN_0076b59a();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  piVar1 = *(int **)(in_ECX + 0x58);
  if ((piVar1 != (int *)0x0) && (*(int *)(in_ECX + 100) != 0)) {
    (**(code **)(*piVar1 + 4))(piVar1,*(int *)(in_ECX + 100));
  }
  FUN_00781b90();
  FUN_00781e97();
  FUN_0076e686();
  return;
}

