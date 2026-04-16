/*
 * Decompiled function
 * Entry address: 0x772bb1
 * Signature: undefined FUN_00772bb1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00772bb1(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int in_ECX;
  
  if (((param_2 & 0xfffffffa) == 0) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    if (*(undefined4 **)(in_ECX + 0x34) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x34))(1);
    }
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x58));
  }
  return 0x8876086c;
}

