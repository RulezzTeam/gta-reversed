/*
 * Decompiled function
 * Entry address: 0x4cf8e0
 * Signature: undefined FUN_004cf8e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d42a0 @ 0x4d42a0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_004cf8e0(void)

{
  int iVar1;
  void *pvVar2;
  byte bVar3;
  int in_ECX;
  void *_Memory;
  
  iVar1 = *(int *)(in_ECX + 4);
  _Memory = (void *)0x0;
  if (iVar1 != 0) {
    bVar3 = (byte)*(undefined2 *)(iVar1 + 4);
    if ((bVar3 >> 3 & 1) == 0) {
      _Memory = (void *)0x0;
    }
    else if ((bVar3 >> 2 & 1) == 0) {
      _Memory = *(void **)(iVar1 + 8);
    }
    else {
      _Memory = *(void **)(iVar1 + 8);
    }
  }
  FUN_004d42a0();
  pvVar2 = *(void **)(in_ECX + 4);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar2,0xc,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_004d0c30);
                    /* WARNING: Subroutine does not return */
    _free((void *)((int)pvVar2 + -4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (_Memory != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

