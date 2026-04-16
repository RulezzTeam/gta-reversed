/*
 * Decompiled function
 * Entry address: 0x4c76d0
 * Signature: undefined FUN_004c76d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 */

void FUN_004c76d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x304) != -1) {
    FUN_004d3990(*(int *)(in_ECX + 0x304));
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x304));
  }
  return;
}

