/*
 * Decompiled function
 * Entry address: 0x11417d0
 * Signature: undefined FUN_011417d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011416a0 @ 0x11416a0 | (global)
 * TYPE: int | int
 */

int FUN_011417d0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    FUN_011416a0(param_2);
  }
  return param_3;
}

