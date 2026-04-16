/*
 * Decompiled function
 * Entry address: 0x7665f0
 * Signature: undefined FUN_007665f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d74ac, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007665f0(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x007665f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d74ac)();
  return;
}

