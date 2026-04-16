/*
 * Decompiled function
 * Entry address: 0x4cdff0
 * Signature: undefined FUN_004cdff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00406ab7 @ 0x406ab7 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004cdff0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (puVar1[-1] != 0) {
    (**(code **)*puVar1)(3);
    FUN_00406ab7();
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(puVar1 + -1);
}

