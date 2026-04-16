/*
 * Decompiled function
 * Entry address: 0x5eb2e0
 * Signature: undefined FUN_005eb2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040a25b @ 0x40a25b | (global)
 * TYPE: int | int
 */

void FUN_005eb2e0(int param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    if (param_1 != 0) break;
    param_1 = 0x14;
    param_2 = param_2 + -1;
  }
  FUN_0040a25b();
  return;
}

