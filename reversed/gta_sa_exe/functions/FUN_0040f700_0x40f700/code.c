/*
 * Decompiled function
 * Entry address: 0x40f700
 * Signature: undefined FUN_0040f700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00416400 @ 0x416400 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: thunk_FUN_0156fae0 @ 0x40f070 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_0040f700(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x29) & 4) != 0) && (*(int *)(in_ECX + 0x2c) != 0)) {
    if ((*(byte *)(in_ECX + 0x29) & 2) != 0) {
      FUN_00416400(*(int *)(in_ECX + 0x2c));
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x2c));
    }
    thunk_FUN_0156fae0();
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x2c));
  }
  return;
}

