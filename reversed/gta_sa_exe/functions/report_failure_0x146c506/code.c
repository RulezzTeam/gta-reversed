/*
 * Decompiled function
 * Entry address: 0x146c506
 * Signature: undefined report_failure(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___security_error_handler @ 0x146f67a | (global)
 * CALLEE: ? @ (const, 0x36468a14, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  ___security_error_handler(1,0);
  (*(code *)0x36468a14)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

