/*
 * Decompiled function
 * Entry address: 0x727240
 * Signature: undefined FUN_00727240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727258 @ 0x727258 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_00404875 @ 0x404875 | (global)
 * TYPE: int * | int
 */

void FUN_00727240(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    FUN_00727258();
    return;
  }
  FUN_007f3820(*in_ECX);
  FUN_00404875();
  return;
}

