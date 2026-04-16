/*
 * Decompiled function
 * Entry address: 0x81a180
 * Signature: undefined FUN_0081a180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000000f, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000013, 4) | (global)
 */

void FUN_0081a180(void)

{
  if (PTR_FUN_008e2a08 != (undefined *)0x0) {
    (*(code *)PTR_FUN_008e2a08)();
  }
                    /* WARNING: Could not recover jumptable at 0x0081a194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_008e2a0c)();
  return;
}

