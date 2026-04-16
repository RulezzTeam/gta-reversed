/*
 * Decompiled function
 * Entry address: 0x4ce1d0
 * Signature: undefined FUN_004ce1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004ce1d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (puVar1[-1] != 0) {
    (**(code **)*puVar1)(3);
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(puVar1 + -1);
}

