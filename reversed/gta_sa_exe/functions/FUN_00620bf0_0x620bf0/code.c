/*
 * Decompiled function
 * Entry address: 0x620bf0
 * Signature: undefined FUN_00620bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_00620bf0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    return 1;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  *(undefined1 *)(in_ECX + 0xd) = uVar1;
  return uVar1;
}

