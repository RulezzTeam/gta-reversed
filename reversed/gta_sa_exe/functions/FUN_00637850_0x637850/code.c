/*
 * Decompiled function
 * Entry address: 0x637850
 * Signature: undefined FUN_00637850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00409bde @ 0x62fd50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00637850(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xd6) {
    uVar2 = thunk_FUN_00409bde(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 0x2c1) {
    if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
      uVar2 = thunk_FUN_00409bde(0xd6,param_1);
      return uVar2;
    }
    uVar2 = thunk_FUN_00409bde(0x516,param_1);
    return uVar2;
  }
  return 0;
}

