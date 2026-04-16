/*
 * Decompiled function
 * Entry address: 0x4f3ba0
 * Signature: undefined FUN_004f3ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_004f3ba0(void)

{
  int in_ECX;
  
  if (0xf < *(uint *)(in_ECX + 0x18)) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 0x18) = 0xf;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}

