/*
 * Decompiled function
 * Entry address: 0x4f2810
 * Signature: undefined FUN_004f2810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dc2b0 @ 0x4dc2b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f2810(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_0085f418;
  in_ECX[1] = param_1;
  if (param_1 != 0) {
    FUN_004dc2b0();
  }
  return;
}

