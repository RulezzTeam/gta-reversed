/*
 * Decompiled function
 * Entry address: 0x681bd0
 * Signature: undefined FUN_00681bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00681bd0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
      *(undefined4 *)(in_ECX + 8) = 0;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  return;
}

