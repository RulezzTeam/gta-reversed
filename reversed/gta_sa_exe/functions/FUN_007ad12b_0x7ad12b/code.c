/*
 * Decompiled function
 * Entry address: 0x7ad12b
 * Signature: undefined FUN_007ad12b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_007ad12b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00882218;
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[0x28]);
}

