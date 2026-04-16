/*
 * Decompiled function
 * Entry address: 0x5d23b0
 * Signature: undefined FUN_005d23b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * TYPE: int | int
 */

void FUN_005d23b0(int param_1)

{
  int in_ECX;
  
  FUN_0054f610(in_ECX);
  *(undefined1 *)(param_1 + 0x434) = *(undefined1 *)(in_ECX + 0x49);
  *(undefined1 *)(param_1 + 0x435) = *(undefined1 *)(in_ECX + 0x4a);
  *(undefined1 *)(param_1 + 0x436) = *(undefined1 *)(in_ECX + 0x4b);
  *(undefined1 *)(param_1 + 0x437) = *(undefined1 *)(in_ECX + 0x4c);
  *(undefined2 *)(param_1 + 0x45c) = *(undefined2 *)(in_ECX + 0x4e);
  *(undefined1 *)(param_1 + 0x488) = *(undefined1 *)(in_ECX + 0x50);
  *(undefined4 *)(param_1 + 0x494) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(param_1 + 0x49c) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(param_1 + 0x428) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(param_1 + 0x42c) = *(undefined4 *)(in_ECX + 100);
  return;
}

