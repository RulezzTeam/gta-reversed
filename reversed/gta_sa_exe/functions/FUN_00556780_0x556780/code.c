/*
 * Decompiled function
 * Entry address: 0x556780
 * Signature: undefined FUN_00556780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

void FUN_00556780(void)

{
  uint *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x325) = 0;
  if (*(int *)(in_ECX + 0x318) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x318) + 0x40);
    *puVar1 = *puVar1 & 0xfdffffff;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x318) + 0x40);
    *puVar1 = *puVar1 & 0x7fffffff;
    *(undefined4 *)(in_ECX + 0x318) = 0;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x314) + 0x1c);
    *puVar1 = *puVar1 | 1;
    *(undefined1 *)(in_ECX + 0x326) = 0x3c;
  }
  if (*(int *)(in_ECX + 0x314) != 0) {
    FUN_00563280(*(int *)(in_ECX + 0x314));
    if (*(undefined4 **)(in_ECX + 0x314) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x314))(1);
    }
    *(undefined4 *)(in_ECX + 0x314) = 0;
  }
  return;
}

