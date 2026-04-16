/*
 * Decompiled function
 * Entry address: 0x1472a5c
 * Signature: undefined FUN_01472a5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0147292c @ 0x147292c | (global)
 * TYPE: int | int
 */

int FUN_01472a5c(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    FUN_0147292c(param_2);
  }
  return param_3;
}

