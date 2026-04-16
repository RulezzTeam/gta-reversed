/*
 * Decompiled function
 * Entry address: 0x77f0f9
 * Signature: undefined FUN_0077f0f9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0077f0f9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087ad58;
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[3]);
}

