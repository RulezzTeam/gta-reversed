/*
 * Decompiled function
 * Entry address: 0x59ddd0
 * Signature: undefined FUN_0059ddd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0059ddd0(void)

{
  int iVar1;
  void *_Memory;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 8) == 0) {
    *(undefined1 *)(in_ECX + 1) = 0;
    return;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar3 + 0x54 + *(int *)(in_ECX + 8));
      if (iVar1 != 0) {
        FUN_007f3820(iVar1);
        *(undefined4 *)(iVar3 + 0x54 + *(int *)(in_ECX + 8)) = 0;
      }
      _Memory = *(void **)(iVar3 + 0x50 + *(int *)(in_ECX + 8));
      if (_Memory != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x74;
    } while (iVar2 < *(int *)(in_ECX + 4));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 8));
}

