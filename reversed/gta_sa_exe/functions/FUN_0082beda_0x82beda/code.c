/*
 * Decompiled function
 * Entry address: 0x82beda
 * Signature: undefined FUN_0082beda(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_0082beda(void)

{
  undefined4 *puStack_20;
  
  for (puStack_20 = &DAT_0088e240; puStack_20 < &DAT_0088e240; puStack_20 = puStack_20 + 1) {
    if ((code *)*puStack_20 != (code *)0x0) {
      (*(code *)*puStack_20)();
    }
  }
  return;
}

