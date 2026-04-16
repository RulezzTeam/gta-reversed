/*
 * Decompiled function
 * Entry address: 0x631a70
 * Signature: undefined FUN_00631a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00401a79 @ 0x631990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00631a70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xe0) {
    uVar2 = thunk_FUN_00401a79(0x516);
    return uVar2;
  }
  if (iVar1 == 0x386) {
    uVar2 = thunk_FUN_00401a79(0xe0);
    return uVar2;
  }
  return 0;
}

