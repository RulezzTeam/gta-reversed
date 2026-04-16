/*
 * Decompiled function
 * Entry address: 0x59eb70
 * Signature: undefined FUN_0059eb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00533ed0 @ 0x533ed0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00533fb0 @ 0x533fb0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void FUN_0059eb70(int param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x81;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x2000;
  FUN_00533ed0(*(undefined4 *)(param_1 + 0x18),0);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffdfff;
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_0054ef40(iVar2);
    }
    else {
      FUN_0059ad70(iVar2);
    }
  }
  FUN_00533fb0();
  bVar1 = *(byte *)(param_1 + 0x2e);
  if (bVar1 != 0) {
    if (*(char *)((uint)bVar1 + DAT_008e3fb0[1]) < '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = (uint)bVar1 * 0x34 + *DAT_008e3fb0;
    }
    if (*(char *)(iVar2 + 0x2f) != '\0') {
      uVar3 = *(uint *)(in_ECX + 0x1c) ^
              (*(uint *)(param_1 + 0x1c) ^ *(uint *)(in_ECX + 0x1c)) & 0x200;
      *(uint *)(in_ECX + 0x1c) = uVar3;
      uVar3 = (*(uint *)(param_1 + 0x1c) ^ uVar3) & 0x80 ^ uVar3;
      *(uint *)(in_ECX + 0x1c) = uVar3;
      *(uint *)(in_ECX + 0x1c) = (*(uint *)(param_1 + 0x1c) ^ uVar3) & 1 ^ uVar3;
    }
  }
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

