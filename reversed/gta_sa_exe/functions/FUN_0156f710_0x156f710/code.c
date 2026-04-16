/*
 * Decompiled function
 * Entry address: 0x156f710
 * Signature: undefined FUN_0156f710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 */

void FUN_0156f710(int param_1)

{
  int in_ECX;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + param_1 * 0x20));
}

