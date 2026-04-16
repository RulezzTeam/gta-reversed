/*
 * Decompiled function
 * Entry address: 0x7672d4
 * Signature: undefined FUN_007672d4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d749c, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007672d4(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x007672db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d749c)();
  return;
}

