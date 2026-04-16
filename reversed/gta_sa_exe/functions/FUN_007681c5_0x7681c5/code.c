/*
 * Decompiled function
 * Entry address: 0x7681c5
 * Signature: undefined FUN_007681c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781a87 @ 0x781a87 | (global)
 * CALLEE: ? @ (unique, 0x10000012, 4) | (global)
 */

void FUN_007681c5(void)

{
  FUN_00781a87(1);
                    /* WARNING: Could not recover jumptable at 0x007681cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008d7528)();
  return;
}

