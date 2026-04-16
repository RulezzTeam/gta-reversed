/*
 * Decompiled function
 * Entry address: 0x539360
 * Signature: undefined FUN_00539360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00539376 @ 0x539376 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00405b72 @ 0x405b72 | (global)
 * TYPE: int | int
 */

void FUN_00539360(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    FUN_00539376();
    return;
  }
  FUN_004aa3f0();
  FUN_00405b72();
  return;
}

