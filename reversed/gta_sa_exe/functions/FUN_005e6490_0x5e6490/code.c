/*
 * Decompiled function
 * Entry address: 0x5e6490
 * Signature: undefined FUN_005e6490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_005e6490(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x480) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
    *puVar1 = *puVar1 & 0xfffff7ff;
  }
  if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
    iVar2 = FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1);
    FUN_005e5ed0(*(undefined4 *)(iVar2 + 0xc));
    return;
  }
  if (*(int *)(in_ECX + 0x70c) != 0x37) {
    iVar2 = FUN_00743c60(*(int *)(in_ECX + 0x70c),1);
    FUN_005e61f0(*(undefined4 *)(iVar2 + 0x14));
    *(undefined4 *)(in_ECX + 0x70c) = 0x37;
    return;
  }
  iVar2 = FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1);
  FUN_005e5ed0(*(undefined4 *)(iVar2 + 0xc));
  return;
}

