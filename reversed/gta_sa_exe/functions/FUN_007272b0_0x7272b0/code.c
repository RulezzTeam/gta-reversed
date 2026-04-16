/*
 * Decompiled function
 * Entry address: 0x7272b0
 * Signature: undefined FUN_007272b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007272b0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = FUN_007f3ac0(param_1,param_2);
    *in_ECX = uVar1;
  }
  return;
}

