/*
 * Decompiled function
 * Entry address: 0x657af0
 * Signature: undefined FUN_00657af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040216c @ 0x6560e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00657af0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0x1f7) {
    if ((((iVar1 != 0x1f6) && (iVar1 != 200)) && (iVar1 != 0xd0)) && (iVar1 != 0x19e)) {
      return 0;
    }
  }
  else if (iVar1 != 0x1fa) {
    if (iVar1 != 0x1fb) {
      return 0;
    }
    if (*(char *)(*(int *)(in_ECX + 8) + 0x10) != '\0') {
      return 0;
    }
    uVar2 = thunk_FUN_0040216c(0xd0);
    return uVar2;
  }
  uVar2 = thunk_FUN_0040216c(0x516);
  return uVar2;
}

