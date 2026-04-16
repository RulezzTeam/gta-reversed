/*
 * Decompiled function
 * Entry address: 0x66dfd0
 * Signature: undefined FUN_0066dfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00668d50 @ 0x668d50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0066dfd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xcb) {
    uVar2 = FUN_00668d50(0x386);
    return uVar2;
  }
  if (iVar1 != 900) {
    if (iVar1 == 0x386) {
      uVar2 = FUN_00668d50(0x516);
      return uVar2;
    }
    return 0;
  }
  uVar2 = FUN_00668d50(0xcb);
  return uVar2;
}

