/*
 * Decompiled function
 * Entry address: 0x4aabf0
 * Signature: undefined FUN_004aabf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aabf0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(*(int *)(in_ECX + 8) + 0x20) != 0) {
    if (*(int *)(in_ECX + 0x74) == 0) {
      iVar1 = FUN_0072f420(0x14,0);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      *(int *)(in_ECX + 0x74) = iVar1;
    }
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 8) + 0x20);
    puVar3 = *(undefined4 **)(in_ECX + 0x74);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return;
  }
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x74));
  }
  return;
}

