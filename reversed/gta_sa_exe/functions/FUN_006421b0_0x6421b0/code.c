/*
 * Decompiled function
 * Entry address: 0x6421b0
 * Signature: undefined FUN_006421b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040181e @ 0x641530 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006421b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 != 0x330) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (iVar1 != 0x32e) {
        iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
        if (iVar1 != 0xce) {
          iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
          if (iVar1 != 0xd4) {
            uVar2 = thunk_FUN_0040181e(0x330,param_1);
            return uVar2;
          }
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0x18) == '\0') {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 == 0x329) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}

