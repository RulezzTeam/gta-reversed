/*
 * Decompiled function
 * Entry address: 0x640e60
 * Signature: undefined FUN_00640e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040a221 @ 0x63b6c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00640e60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x32c) {
    uVar2 = thunk_FUN_0040a221(0x516);
    return uVar2;
  }
  if (iVar1 != 0x33e) {
    if (iVar1 == 0x33f) {
      uVar2 = thunk_FUN_0040a221(0x32c);
      return uVar2;
    }
    return 0;
  }
  if (*(char *)(*(int *)(in_ECX + 8) + 0x1c) == '\0') {
    uVar2 = thunk_FUN_0040a221(0x516);
    return uVar2;
  }
  uVar2 = thunk_FUN_0040a221(0x33f);
  return uVar2;
}

