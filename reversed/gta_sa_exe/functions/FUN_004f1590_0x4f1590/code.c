/*
 * Decompiled function
 * Entry address: 0x4f1590
 * Signature: undefined FUN_004f1590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0940 @ 0x4e0940 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004f1590(void)

{
  void *_Memory;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x11) = 0;
  if ((*(char *)(in_ECX + 0x10) != '\0') &&
     (_Memory = *(void **)(in_ECX + 0xc), _Memory != (void *)0x0)) {
    FUN_004e0940();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  *(undefined1 *)(in_ECX + 0x10) = 0;
  return;
}

