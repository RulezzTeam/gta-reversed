/*
 * Decompiled function
 * Entry address: 0x5f7440
 * Signature: undefined FUN_005f7440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005f7440(undefined4 param_1)

{
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)(in_ECX + 0x294) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x294))(1);
    *(undefined4 *)(in_ECX + 0x294) = unaff_retaddr;
    return;
  }
  *(undefined4 *)(in_ECX + 0x294) = param_1;
  return;
}

