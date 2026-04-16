/*
 * Decompiled function
 * Entry address: 0x617870
 * Signature: undefined FUN_00617870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00617470 @ 0x617470 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 */

void FUN_00617870(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      FUN_00617470(*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x10));
}

