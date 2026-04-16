/*
 * Decompiled function
 * Entry address: 0x4a9440
 * Signature: undefined FUN_004a9440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004a9440(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x8c + *(int *)(in_ECX + 0x88) * 4);
  *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + 1;
  return uVar1;
}

