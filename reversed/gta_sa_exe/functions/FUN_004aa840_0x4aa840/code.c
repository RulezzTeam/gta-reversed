/*
 * Decompiled function
 * Entry address: 0x4aa840
 * Signature: undefined FUN_004aa840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aa840(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if ('\0' < *(char *)(*(int *)(in_ECX + 8) + 0x1b)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x78) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(char *)(*(int *)(in_ECX + 8) + 0x1b));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x78));
}

