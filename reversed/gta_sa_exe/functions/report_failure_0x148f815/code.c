/*
 * Decompiled function
 * Entry address: 0x148f815
 * Signature: undefined report_failure(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___security_error_handler @ 0x1492771 | (global)
 * CALLEE: ? @ (ram, 0x10011130, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  ___security_error_handler(1,0);
  (*_DAT_10011130)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

