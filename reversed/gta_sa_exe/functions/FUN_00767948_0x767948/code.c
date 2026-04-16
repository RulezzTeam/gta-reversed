/*
 * Decompiled function
 * Entry address: 0x767948
 * Signature: undefined FUN_00767948(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (ram, 0x8d74d8, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00767948(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x0076794f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_008d74d8)();
  return;
}

