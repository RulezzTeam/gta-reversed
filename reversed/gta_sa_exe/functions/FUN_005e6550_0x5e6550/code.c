/*
 * Decompiled function
 * Entry address: 0x5e6550
 * Signature: undefined FUN_005e6550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 */

void FUN_005e6550(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x70c) != 0x37) {
    iVar1 = FUN_00743c60(*(int *)(in_ECX + 0x70c),1);
    FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(in_ECX + 0x70c) = 0x37;
  }
  return;
}

