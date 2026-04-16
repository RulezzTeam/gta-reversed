/*
 * Decompiled function
 * Entry address: 0x4f2930
 * Signature: undefined FUN_004f2930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: int | int
 */

void FUN_004f2930(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa0) != 0) {
    FUN_004ef1c0();
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    FUN_004ef1c0();
    return;
  }
  return;
}

