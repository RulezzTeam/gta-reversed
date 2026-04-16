/*
 * Decompiled function
 * Entry address: 0x64e350
 * Signature: undefined FUN_0064e350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0064cda0 @ 0x64cda0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0064e350(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 != 0xcb) {
    if (iVar1 != 0x387) {
      return 0;
    }
    *(undefined1 *)(in_ECX + 0x1c) = 1;
  }
  uVar2 = FUN_0064cda0(0x516);
  return uVar2;
}

