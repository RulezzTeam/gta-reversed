/*
 * Decompiled function
 * Entry address: 0x5f88d0
 * Signature: undefined FUN_005f88d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f79c0 @ 0x5f79c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_005f88d0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005f79c0(in_ECX + 0x7b,param_1);
  (*(code *)**(undefined4 **)in_ECX[0xa3])(*in_ECX,param_1);
  return;
}

