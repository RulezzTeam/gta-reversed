/*
 * Decompiled function
 * Entry address: 0x649020
 * Signature: undefined FUN_00649020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * TYPE: int | int
 */

void FUN_00649020(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0042f5a0(*(undefined4 *)(in_ECX + 8));
  *(byte *)(*(int *)(in_ECX + 8) + 0x36) = *(byte *)(*(int *)(in_ECX + 8) + 0x36) & 7 | 0x18;
  *(undefined1 *)(*(int *)(in_ECX + 8) + 0x3ba) = 1;
  *(undefined1 *)(*(int *)(in_ECX + 8) + 0x3d0) = 10;
  iVar1 = *(int *)(in_ECX + 8);
  if ((*(byte *)(iVar1 + 0x42d) & 2) == 0) {
    *(byte *)(iVar1 + 0x428) = *(byte *)(iVar1 + 0x428) | 0x10;
    return;
  }
  *(byte *)(iVar1 + 0x428) = *(byte *)(iVar1 + 0x428) & 0xef;
  return;
}

