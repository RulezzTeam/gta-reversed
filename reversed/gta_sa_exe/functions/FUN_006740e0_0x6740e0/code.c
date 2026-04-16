/*
 * Decompiled function
 * Entry address: 0x6740e0
 * Signature: undefined FUN_006740e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00671cb0 @ 0x671cb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_006740e0(int param_1)

{
  int *in_ECX;
  
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    FUN_00671cb0(param_1,0x2c0);
    return;
  }
  (**(code **)(*in_ECX + 0x34))(param_1);
  (**(code **)(*in_ECX + 0x38))(param_1,(char)in_ECX[4],in_ECX + 6,in_ECX + 7,in_ECX + 4);
  FUN_00671cb0(param_1,900);
  return;
}

