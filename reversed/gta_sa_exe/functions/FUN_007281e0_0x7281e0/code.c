/*
 * Decompiled function
 * Entry address: 0x7281e0
 * Signature: undefined FUN_007281e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int * | int
 */

void FUN_007281e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_007f3820(*in_ECX);
    *in_ECX = 0;
  }
  return;
}

