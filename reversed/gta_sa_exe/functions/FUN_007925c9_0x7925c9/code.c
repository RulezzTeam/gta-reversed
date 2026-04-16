/*
 * Decompiled function
 * Entry address: 0x7925c9
 * Signature: undefined FUN_007925c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007925c9(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x10) = puVar1[3];
    puVar1[3] = 0;
    (**(code **)*puVar1)(1);
  }
  return 0;
}

