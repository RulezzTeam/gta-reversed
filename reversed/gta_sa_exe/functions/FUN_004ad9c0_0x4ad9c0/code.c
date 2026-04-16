/*
 * Decompiled function
 * Entry address: 0x4ad9c0
 * Signature: undefined FUN_004ad9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004ad9c0(int param_1)

{
  int iVar1;
  byte bVar2;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(in_ECX + 0x14) = iVar1;
  if (iVar1 != 0) {
    FUN_00571b70((int *)(in_ECX + 0x14));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(in_ECX + 0x24) = *(undefined1 *)(param_1 + 0x24);
  *(byte *)(in_ECX + 0x25) =
       *(byte *)(in_ECX + 0x25) ^ (*(byte *)(in_ECX + 0x25) ^ *(byte *)(param_1 + 0x25)) & 1;
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  bVar2 = *(byte *)(in_ECX + 0x25) ^ (*(byte *)(in_ECX + 0x25) ^ *(byte *)(param_1 + 0x25)) & 4;
  *(byte *)(in_ECX + 0x25) = bVar2;
  bVar2 = (*(byte *)(param_1 + 0x25) ^ bVar2) & 2 ^ bVar2;
  *(byte *)(in_ECX + 0x25) = bVar2;
  bVar2 = (*(byte *)(param_1 + 0x25) ^ bVar2) & 8 ^ bVar2;
  *(byte *)(in_ECX + 0x25) = bVar2;
  *(byte *)(in_ECX + 0x25) = (*(byte *)(param_1 + 0x25) ^ bVar2) & 0x10 ^ bVar2;
  return;
}

