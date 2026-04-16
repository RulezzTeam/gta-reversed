/*
 * Decompiled function
 * Entry address: 0x4a9810
 * Signature: undefined FUN_004a9810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_004aa840 @ 0x4aa840 | (global)
 * CALLEE: FUN_004aa260 @ 0x4aa260 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004a9810(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)param_1 + 8);
  iVar3 = 0;
  if ('\0' < *(char *)(iVar2 + 0x1b)) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + iVar3 * 4) + 0x20);
      while (iVar1 = iVar2, iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        if (*(void **)(iVar1 + 0x28) == param_1) {
          FUN_004a8e30(iVar1);
          FUN_004a8df0(iVar1);
        }
      }
      iVar2 = *(int *)((int)param_1 + 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(char *)(iVar2 + 0x1b));
  }
  FUN_004a8e30(param_1);
  FUN_004aa840();
  FUN_004aa260();
                    /* WARNING: Subroutine does not return */
  _free(param_1);
}

