/*
 * Decompiled function
 * Entry address: 0x14918e0
 * Signature: undefined __RTC_Initialize(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __RTC_Initialize
   
   Library: Visual Studio 2003 Release */

void __RTC_Initialize(void)

{
  undefined4 *puStack_20;
  
  for (puStack_20 = (undefined4 *)&DAT_10012920; puStack_20 < &DAT_10012920;
      puStack_20 = puStack_20 + 1) {
    if ((code *)*puStack_20 != (code *)0x0) {
      (*(code *)*puStack_20)();
    }
  }
  return;
}

