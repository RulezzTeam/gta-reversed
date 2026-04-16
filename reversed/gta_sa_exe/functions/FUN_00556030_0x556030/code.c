/*
 * Decompiled function
 * Entry address: 0x556030
 * Signature: undefined FUN_00556030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_00556030(void)

{
  uint *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x318) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x318) + 0x40);
    *puVar1 = *puVar1 & 0xfdffffff;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x318) + 0x40);
    *puVar1 = *puVar1 & 0x7fffffff;
    *(undefined4 *)(in_ECX + 0x318) = 0;
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x314) + 0x1c);
  *puVar1 = *puVar1 | 1;
  *(undefined1 *)(in_ECX + 0x326) = 0x3c;
  return;
}

