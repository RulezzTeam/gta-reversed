/*
 * Decompiled function
 * Entry address: 0x785a3f
 * Signature: undefined FUN_00785a3f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00785a3f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087b100;
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[0x12]);
}

