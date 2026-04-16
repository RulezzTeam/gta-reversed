/*
 * Decompiled function
 * Entry address: 0x769122
 * Signature: undefined FUN_00769122(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d74dc, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769122(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x00769129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d74dc)();
  return;
}

