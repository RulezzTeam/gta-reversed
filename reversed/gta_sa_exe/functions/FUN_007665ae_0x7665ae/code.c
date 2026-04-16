/*
 * Decompiled function
 * Entry address: 0x7665ae
 * Signature: undefined FUN_007665ae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d74a4, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007665ae(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x007665b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d74a4)();
  return;
}

