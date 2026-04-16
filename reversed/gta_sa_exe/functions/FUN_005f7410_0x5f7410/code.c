/*
 * Decompiled function
 * Entry address: 0x5f7410
 * Signature: undefined FUN_005f7410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005f7410(undefined4 param_1)

{
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)(in_ECX + 0x290) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x290))(1);
    *(undefined4 *)(in_ECX + 0x290) = unaff_retaddr;
    return;
  }
  *(undefined4 *)(in_ECX + 0x290) = param_1;
  return;
}

