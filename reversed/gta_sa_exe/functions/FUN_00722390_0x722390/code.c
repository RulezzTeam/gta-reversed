/*
 * Decompiled function
 * Entry address: 0x722390
 * Signature: undefined FUN_00722390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00722390(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  *(undefined1 *)(in_ECX + 0x53) = 0;
  *(undefined2 *)(in_ECX + 0x50) = 0x101;
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x48) + 4);
  FUN_00749dc0(*(int *)(in_ECX + 0x48));
  FUN_007f05a0(uVar1);
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}

