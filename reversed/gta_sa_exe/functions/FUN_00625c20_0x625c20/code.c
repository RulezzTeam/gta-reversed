/*
 * Decompiled function
 * Entry address: 0x625c20
 * Signature: undefined FUN_00625c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_004020ff @ 0x620c30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00625c20(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (((iVar1 == 200) || (iVar1 == 0xd0)) || (iVar1 == 0x3f0)) {
    uVar2 = thunk_FUN_004020ff(0x516);
  }
  return uVar2;
}

