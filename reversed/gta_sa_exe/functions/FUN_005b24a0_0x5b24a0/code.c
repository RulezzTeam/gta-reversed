/*
 * Decompiled function
 * Entry address: 0x5b24a0
 * Signature: undefined FUN_005b24a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005b24a0(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x960);
  iVar2 = 4;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

