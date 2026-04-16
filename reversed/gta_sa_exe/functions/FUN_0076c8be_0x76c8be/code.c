/*
 * Decompiled function
 * Entry address: 0x76c8be
 * Signature: undefined FUN_0076c8be(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: int | int
 */

int FUN_0076c8be(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x2c) == 0) {
      FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0,"internal error: production failed");
      *(undefined4 *)(in_ECX + 0x2c) = 1;
    }
    param_1 = 0;
  }
  return param_1;
}

