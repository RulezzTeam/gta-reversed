/*
 * Decompiled function
 * Entry address: 0x72fef0
 * Signature: undefined FUN_0072fef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * | int
 */

void FUN_0072fef0(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x18) + iVar2 * 4);
      (**(code **)(*piVar1 + 8))(piVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x14));
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(void **)(in_ECX + 0x18) == (void *)0x0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x18));
}

