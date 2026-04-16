/*
 * Decompiled function
 * Entry address: 0x5f77a0
 * Signature: undefined FUN_005f77a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005f77a0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    iVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x10) + 4))();
    if (iVar3 == 0x47) {
      piVar1 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
      iVar3 = (**(code **)(*piVar1 + 0x28))();
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*piVar1 + 0x28))();
        if ((*(byte *)(iVar3 + 0x36) & 7) == 3) {
          uVar4 = (**(code **)(*piVar1 + 0x28))();
          cVar2 = FUN_005f6a10(uVar4);
          if (cVar2 != '\0') {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

