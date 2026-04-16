/*
 * Decompiled function
 * Entry address: 0x696cc0
 * Signature: undefined FUN_00696cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00696680 @ 0x696680 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00696cc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0x392) {
    if (iVar1 == 0x391) {
      uVar2 = FUN_00696680(0x516,param_1);
      return uVar2;
    }
    if ((iVar1 == 0xcb) || (iVar1 == 0x2cf)) {
      if ((*(uint *)(*(int *)(in_ECX + 0x10) + 0x46c) & 0x100) != 0) {
        uVar2 = FUN_00696680(0x39a,param_1);
        return uVar2;
      }
      uVar2 = FUN_00696680(0x391,param_1);
      return uVar2;
    }
  }
  else if (iVar1 == 0x39a) {
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      uVar2 = FUN_00696680(0x2cf,param_1);
      return uVar2;
    }
    uVar2 = FUN_00696680(0xcb,param_1);
    return uVar2;
  }
  return 0;
}

