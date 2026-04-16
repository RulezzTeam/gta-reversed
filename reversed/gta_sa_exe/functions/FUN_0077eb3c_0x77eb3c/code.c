/*
 * Decompiled function
 * Entry address: 0x77eb3c
 * Signature: undefined FUN_0077eb3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0077eb3c(void)

{
  int in_ECX;
  uint in_stack_00000024;
  int in_stack_00000028;
  
  if (((in_stack_00000024 & 0xffffffc2) == 0) && (in_stack_00000028 != 0)) {
    if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 4))(1);
    }
    if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 8))(1);
    }
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x18));
  }
  return 0x8876086c;
}

