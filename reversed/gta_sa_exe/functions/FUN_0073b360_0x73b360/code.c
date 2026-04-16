/*
 * Decompiled function
 * Entry address: 0x73b360
 * Signature: undefined FUN_0073b360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int * | int
 */

void FUN_0073b360(void)

{
  int *in_ECX;
  
  if ((in_ECX[6] != 0) && (*in_ECX != 0x12)) {
    FUN_004aa3f0();
    in_ECX[6] = 0;
  }
  return;
}

