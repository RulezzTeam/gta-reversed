/*
 * Decompiled function
 * Entry address: 0x76fc31
 * Signature: undefined FUN_0076fc31(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_0076fc31(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    if (in_ECX[0x13] == 0) {
      FUN_0076eb84(*in_ECX,in_ECX + 4,0,"internal error: production failed");
      in_ECX[0x13] = 1;
    }
    in_ECX[0x14] = 1;
    param_1 = 0;
  }
  return param_1;
}

