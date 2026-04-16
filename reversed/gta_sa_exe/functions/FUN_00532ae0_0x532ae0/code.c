/*
 * Decompiled function
 * Entry address: 0x532ae0
 * Signature: undefined FUN_00532ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00532ae0(undefined4 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x18))(param_1);
  (**(code **)(*in_ECX + 0x1c))();
  return;
}

