/*
 * Decompiled function
 * Entry address: 0x145e5cc
 * Signature: undefined FUN_0145e5cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x14688b3 | (global)
 * TYPE: int | int
 */

void FUN_0145e5cc(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1400) != 0) {
    _free(*(void **)(in_ECX + 0x1400));
  }
  return;
}

