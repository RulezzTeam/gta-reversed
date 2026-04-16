/*
 * Decompiled function
 * Entry address: 0x6180d0
 * Signature: undefined FUN_006180d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00617470 @ 0x617470 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * TYPE: int | int
 */

void FUN_006180d0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0xb00);
  if (iVar1 == 0) {
    FUN_004a8eb0();
    FUN_004a8eb0();
    return;
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xc)) {
    do {
      FUN_00617470(*(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0xc));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(iVar1 + 0x10));
}

