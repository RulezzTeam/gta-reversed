/*
 * Decompiled function
 * Entry address: 0x45b730
 * Signature: undefined FUN_0045b730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bad0 @ 0x59bad0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_0045b730(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = param_2;
  FUN_0059bad0(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 2) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 3) = uVar1;
  if (*(int *)(param_1 + 0x590) == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x5b4);
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0x20) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0x21) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0x22) = uVar1;
  *(undefined2 *)(in_ECX + 0x1a) = *(undefined2 *)(param_1 + 0x22);
  *(undefined1 *)(in_ECX + 0x2d) = *(undefined1 *)(param_1 + 0x434);
  *(undefined1 *)(in_ECX + 0x2e) = *(undefined1 *)(param_1 + 0x435);
  bVar3 = *(byte *)(in_ECX + 0x2f) ^
          ((char)(*(uint *)(param_1 + 0x1c) >> 7) << 1 ^ *(byte *)(in_ECX + 0x2f)) & 2;
  *(byte *)(in_ECX + 0x2f) = bVar3;
  bVar3 = ((byte)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x1e) << 2 ^ bVar3) & 4 ^ bVar3;
  *(byte *)(in_ECX + 0x2f) = bVar3;
  *(byte *)(in_ECX + 0x2f) =
       ((byte)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x1f) << 3 ^ bVar3) & 8 ^ bVar3;
  iVar2 = FUN_0056e0d0(0xffffffff,0);
  if ((param_1 == iVar2) && (DAT_00b6ec20 != '\0')) {
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) & 0xfd;
  }
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0x23) = uVar1;
  if (*(int *)(param_1 + 0x590) == 0) {
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x24) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x28) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x25) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x29) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x26) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x2a) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x27) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x2b) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x18) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined1 *)(in_ECX + 0x19) = uVar1;
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    if (*(char *)(param_1 + 0x5a9) == '\x04') {
      *(undefined1 *)(in_ECX + 0x2c) = 1;
    }
    if (*(char *)(param_1 + 0x5aa) == '\x04') {
      *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 2;
    }
    if (*(char *)(param_1 + 0x5ab) == '\x04') {
      *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 4;
    }
    if (*(char *)(param_1 + 0x5ac) == '\x04') {
      *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 8;
    }
    if (*(char *)(param_1 + 0x5ad) == '\x04') {
      *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 0x10;
    }
    if (*(char *)(param_1 + 0x5ae) == '\x04') {
      *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 0x20;
    }
  }
  *(byte *)(in_ECX + 0x2f) =
       *(byte *)(in_ECX + 0x2f) ^
       ((byte)((uint)*(undefined4 *)(param_1 + 0x40) >> 0x1d) ^ *(byte *)(in_ECX + 0x2f)) & 1;
  *(undefined1 *)(in_ECX + 0x30) = *(undefined1 *)(param_1 + 0x594);
  return;
}

