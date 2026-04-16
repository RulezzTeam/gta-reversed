/*
 * Decompiled function
 * Entry address: 0x4d95d0
 * Signature: undefined FUN_004d95d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004d95d0(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0xd9c) >> 8),
                  **(undefined1 **)(*(int *)(in_ECX + 0xd9c) + 0x18));
}

