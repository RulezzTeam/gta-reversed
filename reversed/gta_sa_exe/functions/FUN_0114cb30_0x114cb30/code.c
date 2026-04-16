/*
 * Decompiled function
 * Entry address: 0x114cb30
 * Signature: undefined FUN_0114cb30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114ca00 @ 0x114ca00 | (global)
 * TYPE: int | int
 */

int FUN_0114cb30(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x138;
    param_3 = param_3 + -0x138;
    FUN_0114ca00(param_2);
  }
  return param_3;
}

