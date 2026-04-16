/*
 * Decompiled function
 * Entry address: 0x727270
 * Signature: undefined FUN_00727270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * TYPE: int | int
 */

void FUN_00727270(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_007f3820(*in_ECX);
    *in_ECX = 0;
  }
  if (param_1 != 0) {
    iVar1 = FUN_007f3ac0(param_1,0);
    *in_ECX = iVar1;
  }
  return;
}

