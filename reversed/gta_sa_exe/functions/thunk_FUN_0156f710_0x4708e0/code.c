/*
 * Decompiled function
 * Entry address: 0x4708e0
 * Signature: undefined thunk_FUN_0156f710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 */

void thunk_FUN_0156f710(int param_1)

{
  int in_ECX;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + param_1 * 0x20));
}

