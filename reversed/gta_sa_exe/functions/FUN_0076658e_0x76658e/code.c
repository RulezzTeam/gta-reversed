/*
 * Decompiled function
 * Entry address: 0x76658e
 * Signature: undefined FUN_0076658e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d7580, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0076658e(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x00766599. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d7580)();
  return;
}

