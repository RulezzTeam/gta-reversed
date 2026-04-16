/*
 * Decompiled function
 * Entry address: 0x5d2220
 * Signature: undefined FUN_005d2220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b9f0 @ 0x59b9f0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_005d2220(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  FUN_0059b9f0(*(undefined4 *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x13d) = *(undefined1 *)(in_ECX + 0x18);
  *(undefined2 *)(param_1 + 0x13e) = *(undefined2 *)(in_ECX + 0x1a);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined1 *)(param_1 + 0x13c) = *(undefined1 *)(in_ECX + 0x2c);
  *(undefined1 *)(param_1 + 0x144) = *(undefined1 *)(in_ECX + 0x2d);
  *(undefined1 *)(param_1 + 0x145) = *(undefined1 *)(in_ECX + 0x2e);
  if ((*(byte *)(in_ECX + 0x2f) & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xfffffffb;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 4;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 2) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xffffdfff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x2000;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 4) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xfffbffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x40000;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 8) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xfff7ffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x80000;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 0x10) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xffefffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x100000;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 0x20) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xffdfffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x200000;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((*(byte *)(in_ECX + 0x2f) & 0x40) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x800000;
    return;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xff7fffff;
  return;
}

