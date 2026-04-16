/*
 * Decompiled function
 * Entry address: 0x4a4a10
 * Signature: undefined FUN_004a4a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004a4a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(param_6 + 0x18) = 0;
  *(undefined4 *)(param_6 + 0x1c) = 0;
  *(undefined4 *)(param_6 + 0x20) = 0;
  *(undefined4 *)(param_6 + 0x24) = 0;
  *(undefined1 *)(param_6 + 0x28) = 0;
  *(undefined1 *)(param_6 + 0x29) = 0;
  iVar2 = (int)*(char *)(in_ECX + 8);
  if (iVar2 < *(char *)(in_ECX + 9)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 4) + iVar2 * 4);
      if ((*(byte *)((int)piVar1 + 5) & 0x20) != 0) {
        (**(code **)(*piVar1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(char *)(in_ECX + 9));
  }
  return;
}

