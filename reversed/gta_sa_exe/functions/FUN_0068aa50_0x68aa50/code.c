/*
 * Decompiled function
 * Entry address: 0x68aa50
 * Signature: undefined FUN_0068aa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int | int
 */

void FUN_0068aa50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  return;
}

