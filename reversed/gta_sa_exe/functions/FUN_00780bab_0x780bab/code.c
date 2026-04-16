/*
 * Decompiled function
 * Entry address: 0x780bab
 * Signature: undefined FUN_00780bab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00780bab(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087adc0;
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[3]);
}

