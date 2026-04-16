/*
 * Decompiled function
 * Entry address: 0x77303b
 * Signature: undefined FUN_0077303b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_0077303b(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x18));
}

