/*
 * Decompiled function
 * Entry address: 0x4ce040
 * Signature: undefined FUN_004ce040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_004ce040(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0053cf30(param_1);
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + 0x10);
    do {
      if (*(int *)*puVar3 == iVar1) {
        return *(int *)(in_ECX + 4) + iVar2 * 0x14;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 5;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return 0;
}

