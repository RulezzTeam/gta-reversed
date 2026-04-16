/*
 * Decompiled function
 * Entry address: 0x4cf760
 * Signature: undefined FUN_004cf760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cf510 @ 0x4cf510 | (global)
 * CALLEE: FUN_004d12a0 @ 0x4d12a0 | (global)
 * CALLEE: FUN_004d0c90 @ 0x4d0c90 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_004cf760(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  void *pvStack_4;
  
  iVar1 = FUN_004cf510(1);
  iVar4 = *(int *)(in_ECX + 4);
  bVar3 = (byte)*(undefined2 *)(iVar4 + 4);
  if ((bVar3 >> 3 & 1) == 0) {
    pvStack_4 = (void *)0x0;
  }
  else if ((bVar3 >> 2 & 1) == 0) {
    pvStack_4 = *(void **)(iVar4 + 8);
  }
  else {
    pvStack_4 = *(void **)(iVar4 + 8);
  }
  iVar4 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    do {
      FUN_004d12a0(iVar1);
      iVar2 = FUN_004d0c90(1);
      iVar1 = iVar1 + iVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(short *)(in_ECX + 8));
  }
  if (pvStack_4 == (void *)0x0) {
    *(undefined1 *)(in_ECX + 10) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(pvStack_4);
}

