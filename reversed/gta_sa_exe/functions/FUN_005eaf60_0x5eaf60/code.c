/*
 * Decompiled function
 * Entry address: 0x5eaf60
 * Signature: undefined FUN_005eaf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005eaf60(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(in_ECX + 0x34) - *(int *)(in_ECX + 0x30)) / 0x14;
  }
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4 + iVar4);
      puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x30) + iVar4);
      *puVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar4 = iVar4 + 0x14;
      iVar2 = iVar2 + -1;
      puVar3[1] = 0;
      puVar3[2] = 0xffffffff;
    } while (iVar2 != 0);
  }
  return;
}

