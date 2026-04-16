/*
 * Decompiled function
 * Entry address: 0x5d2160
 * Signature: undefined FUN_005d2160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bad0 @ 0x59bad0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_005d2160(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0059bad0(*(undefined4 *)(param_1 + 0x14));
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x13d);
  *(undefined2 *)(in_ECX + 0x1a) = *(undefined2 *)(param_1 + 0x13e);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x150);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = uVar2;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x140);
  *(undefined1 *)(in_ECX + 0x2c) = *(undefined1 *)(param_1 + 0x13c);
  *(undefined1 *)(in_ECX + 0x2d) = *(undefined1 *)(param_1 + 0x144);
  uVar1 = *(undefined1 *)(param_1 + 0x145);
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  *(undefined1 *)(in_ECX + 0x2e) = uVar1;
  if ((*(byte *)(param_1 + 0x40) & 4) != 0) {
    *(undefined1 *)(in_ECX + 0x2f) = 1;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 2;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x40000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x80000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 8;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x100000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 0x10;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x200000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 0x20;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x800000) != 0) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 0x40;
  }
  return;
}

