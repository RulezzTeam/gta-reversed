/*
 * Decompiled function
 * Entry address: 0x438370
 * Signature: undefined FUN_00438370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000002a, 4) | (global)
 * TYPE: int | int
 */

void FUN_00438370(int param_1)

{
  if ((code *)(&PTR_LAB_008a5b58)[param_1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0043837f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_008a5b58)[param_1])();
    return;
  }
  *(bool *)((int)&DAT_00969130 + param_1) = *(char *)((int)&DAT_00969130 + param_1) == '\0';
  return;
}

