/*
 * Decompiled function
 * Entry address: 0x454cf0
 * Signature: undefined FUN_00454cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00454cf0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00563280(*(int *)(in_ECX + 4));
    if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 4))(1);
    }
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}

