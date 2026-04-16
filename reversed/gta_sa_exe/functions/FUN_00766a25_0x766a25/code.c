/*
 * Decompiled function
 * Entry address: 0x766a25
 * Signature: undefined FUN_00766a25(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (unique, 0x10000012, 4) | (global)
 */

void FUN_00766a25(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x00766a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008d74b8)();
  return;
}

