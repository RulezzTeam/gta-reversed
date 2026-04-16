/*
 * Decompiled function
 * Entry address: 0x769e88
 * Signature: undefined FUN_00769e88(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d75a4, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769e88(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x00769e93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d75a4)();
  return;
}

