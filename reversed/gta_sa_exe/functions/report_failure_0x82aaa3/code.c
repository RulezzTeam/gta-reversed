/*
 * Decompiled function
 * Entry address: 0x82aaa3
 * Signature: undefined report_failure(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833a20 @ 0x833a20 | (global)
 * CALLEE: ? @ 0x85820c | (global)
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  FUN_00833a20(1,0);
                    /* WARNING: Subroutine does not return */
  ExitProcess(3);
}

